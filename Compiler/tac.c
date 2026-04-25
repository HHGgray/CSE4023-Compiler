#include <stdio.h>
#include <stdlib.h>
#include "tac.h"
#include "tree_node.h"
#include "symtab.h"

extern void failCodeGen();

char *regionnames[] = {"global","loc", "class", "lab", "const", "", "none"};
char *regionname(int i) { return regionnames[i-R_GLOBAL]; }
char *opcodenames[] = {
    "ADD","SUB", "MUL", "DIV", "MOD", "NEG", "INC", "DEC", 
    "CLT", "CLE", "CGT", "CGE", "CEQ", "CNE", "DISJ", "CONJ","NOT",
    "ASN", "ADDR", "LCONT", "SCONT",
    "GOTO", "JLT", "JLE", "JGT", "JGE", "JEQ", "JNE", "JIF", "JNIF",
    "PARM", "CALL", "RETURN"
    };
char *opcodename(int i) { return opcodenames[i-O_ADD]; }

char *pseudonames[] = {
    "glob","proc", "loc", "lab", "end", "prot"
};

char *pseudoname(int i) { return pseudonames[i-D_GLOB]; }

int labelcounter;
int globalcounter = 0;
int localcounter = 0;
int constcounter = 0;

struct addr none = {R_NONE};

struct addr *genlabel()
{
    struct addr *a = malloc(sizeof(struct addr));
    a->region = R_LABEL;
    a->u.offset = labelcounter++;
    printf("generated a label %d\n", a->u.offset);
    return a;
}

struct instr *gen(int op, struct addr a1, struct addr a2, struct addr a3)
{
    struct instr *rv = malloc(sizeof (struct instr));
    if (rv == NULL) {
        fprintf(stderr, "out of memory\n");
        failCodeGen();
        }
    rv->opcode = op;
    rv->dest = a1;
    rv->src1 = a2;
    rv->src2 = a3;
    rv->next = NULL;
    return rv;
}

struct instr *copylist(struct instr *l)
{
    if (l == NULL) return NULL;
    struct instr *lcopy = gen(l->opcode, l->dest, l->src1, l->src2);
    lcopy->next = copylist(l->next);
    return lcopy;
}

struct instr *append(struct instr *l1, struct instr *l2)
{
    if (l1 == NULL) return l2;
    struct instr *ltmp = l1;
    while(ltmp->next != NULL) ltmp = ltmp->next;
    ltmp->next = l2;
    return l1;
}

struct instr *concat_instr(struct instr *l1, struct instr *l2)
{
    return append(copylist(l1), l2);
}

/**
 * Prints the address destination, source, constant, etc.
 */
void print_addr(struct addr a) {
    if (a.region == R_NONE) {
        return;
    }
    if (a.region == R_NAME) {
        printf("%s", a.u.name);
    } else if (a.region == R_CONST) {
        printf("const:%d", a.u.value);
    } else {
        printf("%s:%d", regionname(a.region), a.u.offset);
    }
}

/**
 * Goes through the struct instruction *t and prints the operation code (ADD, MUL, PARAM, etc.), and the address destination and sources
 */
void tacprint(struct instr *t) {
    while (t!= NULL) {
        printf("%s", opcodename(t->opcode));
        if (t->dest.region != R_NONE) {
            printf(" ");
            print_addr(t->dest);
        }
        if (t->src1.region != R_NONE) {
            printf(",");
            print_addr(t->src1);
        }
        if (t->src2.region != R_NONE) {
            printf(",");
            print_addr(t->src2);
        }
        printf("\n");
        t = t->next;
    }
}

int get_opcode_from_op(int opRule) {
    switch(opRule) {
        case ADD: 
        case ADD_ASSIGNMENT:
            return O_ADD;
        case SUB: 
        case SUB_ASSIGNMENT: 
            return O_SUB;
        case DIV: 
        case DIV_ASSIGNMENT: 
            return O_DIV;
        case MULT: 
        case MULT_ASSIGNMENT:
            return O_MUL;
        case MOD:
        case MOD_ASSIGNMENT:
            return O_MOD;
        case LANGLE: return O_CLT;
        case RANGLE: return O_CGT;
        case LE: return O_CLE;
        case GE: return O_CGE;
        case EQEQ:
        case EQEQEQ:
            return O_CEQ;
        case EXCL_EQ:
        case EXCL_EQEQ:
            return O_CNE;
        case PREFIX_NEG: return O_NEG;
        case PREFIX_NOT: return O_NOT;
        case INCR: return O_INC;
        case DECR: return O_DEC;
        default:
            return -1;
    }
}

/**
 * Recursively generates intermediate code given tree node
 */
void generate_tac(struct TreeNode* tree) {
    // char error[128];

    if (tree == NULL) return;
    // first generate for children
    for (unsigned i = 0; i < tree->childCount; i++) {
        generate_tac(tree->data.children[i]);
    }

    int opcode;
    SymbolTableEntry sym;
    // create instructions & result address based on grammar rule
    switch(tree->rule) {
        case KFILE:
            struct TreeNode* topLevel;
            if (tree->childCount == 2) {
                tree->instruction = tree->data.children[0]->instruction;
                topLevel = tree->data.children[1];
            }
            else {
                topLevel = tree->data.children[0];
            }
            tree->instruction = append(tree->instruction, topLevel->instruction);
            tree->address = none;
            break;
        case TLO_LIST:
            // just append left with right
            tree->instruction = append(tree->data.children[0]->instruction, tree->data.children[1]->instruction);
            tree->address = none;
            break;
        case PROPDECL_VAL:
        case PROPDECL_VAR:
            if (tree->symtab->depth == 1) { // global scope (0 depth is language)
                tree->address.region = R_GLOBAL;
                tree->address.u.offset = globalcounter * 8;
                globalcounter++;
            }
            else {
                tree->address.region = R_LOCAL;
                tree->address.u.offset = localcounter * 8;
                localcounter++;
            }
            if (tree->data.children[0]->rule == VARDECL) {
                sym = lookup_current(tree->symtab, tree->data.children[0]->data.children[0]->data.token->text);
                sym->address = tree->address;
            }
            else {
                // TODO: handle multivariable assignment
            }
            
            if (tree->data.children[1]->rule == INIT_ASSIGNMENT) {
                struct TreeNode* expr = tree->data.children[1]->data.children[0];
                tree->instruction = append(expr->instruction, gen(O_ASN, tree->address, expr->address, none));
            }
            break;
        case EXPR_ADD:
        case EXPR_MULT:
        case EXPR_COMP:
            tree->address = (struct addr){R_LOCAL, .u.offset = localcounter * 8}; // create new temp address
            localcounter++; // next local address will be after
            opcode = get_opcode_from_op(tree->data.children[1]->rule);
            // new instruction: temp <- left # right for op #
            struct instr* opInstr = gen(opcode, tree->address, tree->data.children[0]->address, tree->data.children[2]->address);
            // code for this node is left, right, add
            tree->instruction = tree->data.children[0]->instruction;
            tree->instruction = append(tree->instruction, tree->data.children[2]->instruction);
            tree->instruction = append(tree->instruction, opInstr);
            break;
        case EXPR_DISJ:
        case EXPR_CONJ:
            tree->address = (struct addr){R_LOCAL, .u.offset = localcounter * 8};
            localcounter++;
            opcode = tree->rule == EXPR_DISJ ? O_DISJ : O_CONJ;
            // non-lazy evaluation, can maybe fix later
            tree->instruction = append(tree->data.children[0]->instruction, tree->data.children[1]->instruction);
            tree->instruction = append(tree->instruction, gen(opcode, tree->address, tree->data.children[0]->address, tree->data.children[1]->address));
            break;
        case EXPR_EQ:
            tree->address = (struct addr){R_LOCAL, .u.offset = localcounter * 8};
            localcounter++;
            opcode = get_opcode_from_op(tree->data.children[1]->rule);
            switch(tree->data.children[1]->rule) {
                case EQEQ:
                    // TODO: call equal()
                case EXCL_EQ:
                    // TODO: call equal(), then append "not"
                case EQEQEQ:
                case EXCL_EQEQ:
                    tree->instruction = append(tree->data.children[0]->instruction, tree->data.children[2]->instruction);
                    struct addr t1 = {R_LOCAL, .u.offset = localcounter * 8};
                    localcounter++;
                    struct addr t2 = {R_LOCAL, .u.offset = localcounter * 8};
                    localcounter++;
                    tree->instruction = append(tree->instruction, gen(O_ADDR, t1, tree->data.children[0]->address, none));
                    tree->instruction = append(tree->instruction, gen(O_ADDR, t2, tree->data.children[2]->address, none));
                    tree->instruction = append(tree->instruction, gen(opcode, tree->address, t1, t2));
                    break;
            }
            break;
        case POSTFIXEXP:
            tree->instruction = tree->data.children[0]->instruction;
            if (tree->data.children[1]->rule == POSTFIX_EXCLEXCL) {
                tree->address = tree->data.children[0]->address;
            }
            else {
                opcode = get_opcode_from_op(tree->data.children[1]->rule);
                tree->address = (struct addr){R_LOCAL, .u.offset = localcounter * 8};
                localcounter++;
                tree->instruction = append(tree->instruction, gen(opcode, tree->address, tree->data.children[0]->address, none));
            }
            break;
        case PREFIXEXP:
            tree->instruction = tree->data.children[1]->instruction;
            switch(tree->data.children[0]->rule) {
                case PREFIX_POS:
                    break;
                case PREFIX_NEG:
                case PREFIX_NOT:
                    opcode = get_opcode_from_op(tree->data.children[0]->rule);
                    tree->address = (struct addr){R_LOCAL, .u.offset = localcounter * 8};
                    localcounter++;
                    tree->instruction = append(tree->instruction, gen(opcode, tree->address, tree->data.children[1]->address, none));
                    break;
            }
            break;
        case IntegerLiteral:
            // immediate value taken from token
            tree->address = (struct addr){R_CONST, .u.value = tree->data.token->ival};
            break;
        case RealLiteral:
            tree->address = (struct addr){R_CONST, .u.value = tree->data.token->dval};
            break;
        case IDENTIFIER:
            // address taken from token if it exists
            sym = lookup_all(tree->symtab, tree->data.token->text);
            if (sym != NULL && sym->address.region != R_NONE) {
                tree->address = sym->address;
            }
            break;
    }
}

// /**
//  * Manually builds the linked list for the following code
//  */
// int main() {
//    struct instr *full = NULL;

//    struct addr loc0 = {R_LOCAL, .u.offset = 0};
//    struct addr loc8 = {R_LOCAL, .u.offset = 8};
//    struct addr loc16 = {R_LOCAL, .u.offset = 16};
//    struct addr loc24 = {R_LOCAL, .u.offset = 24};
//    struct addr const5 = {R_CONST, .u.offset = 5};
//    struct addr const1 = {R_CONST, .u.offset = 1};
//    struct addr str0 = {R_GLOBAL, .u.offset = 0};
//    struct addr print = {R_NAME, .u.name = "printf"};
//    struct addr argcount = {R_CONST, .u.offset = 2};
//    struct addr none = {R_NONE};

//    full = append(full, gen(O_ASN, loc0, const5, none));
//    full = append(full, gen(O_MUL, loc8, loc0, loc0));
//    full = append(full, gen(O_ADD, loc16, loc8, const1));
//    full = append(full, gen(O_ASN, loc0, loc16, none));
//    full = append(full, gen(O_PARM, loc0, none, none));
//    full = append(full, gen(O_PARM, str0, none, none));
//    full = append(full, gen(O_CALL, print, argcount, loc24));
//    full = append(full, gen(O_RET, none, none, none));

//    tacprint(full);

//    return 0;
// }