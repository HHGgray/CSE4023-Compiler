#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tac.h"
#include "tree_node.h"
#include "symtab.h"

extern void failCodeGen();
extern void* safe_alloc(size_t);
extern char* concat(char*,char*);
extern char* cpy(char*);
extern int search_members(typeptr class, char* name);
extern typeptr int_typeptr;
extern int types_equal(typeptr, typeptr);

#define WORDSIZE 8

char *regionnames[] = {"global", "string", "loc", "class", "lab", "const", "", "temp", "param", "none"};
char *regionname(int i) { return regionnames[i-R_GLOBAL]; }
char *opcodenames[] = {
    "ADD","SUB", "MUL", "DIV", "MOD", "NEG", "INC", "DEC", 
    "CLT", "CLE", "CGT", "CGE", "CEQ", "CNE", "DISJ", "CONJ","NOT",
    "ASN", "ADDR", "LCONT", "SCONT", "ALC", "IND",
    "GOTO", "JLT", "JLE", "JGT", "JGE", "JEQ", "JNE", "JIF", "JNIF",
    "PARM", "CALL", "RETURN",
    "GLOB", "PROC", "LOC", "LAB", "END", "PROT"
    };
char *opcodename(int i) { return opcodenames[i-O_ADD]; }

char *pseudonames[] = {
    "glob","proc", "loc", "lab", "end", "prot"
};

char *pseudoname(int i) { return pseudonames[i-D_GLOB]; }

char* constStrings[64]; // limit of 64 immediate strings (can maybe fix later)
int strcounter = 0;
int strbytecounter = 0;

int labelcounter;
int globalcounter = 0;
int localcounter = 0;
int constcounter = 0;
int globaltemps = 0;

struct addr none = {R_NONE};

struct addr genlabel(char* name)
{
    struct addr a;
    a.region = R_LABEL;
    a.u.name = cpy(name);
    labelcounter++;
    // printf("generated a label %d\n", a->u.offset);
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
void fprint_addr(FILE* file, struct addr a) {
    if (a.region == R_NONE) {
        return;
    }
    if (a.region == R_NAME) {
        fprintf(file, "%s", a.u.name);
    } else if (a.region == R_CONST) {
        fprintf(file, "const:%d", a.u.value);
    } else if (a.region == R_LABEL) {
        fprintf(file, "%s", a.u.name);
    } else {
        fprintf(file, "%s:%d", regionname(a.region), a.u.offset);
    }
}

void print_addr(struct addr a) {
    fprint_addr(stdout, a);
}

void print_string_region(FILE* file) {
    fprintf(file, ".string %d\n    ", strbytecounter);

    int bytes = 0;
    for (unsigned i = 0; i < strcounter; i++) {
        int j = 0;
        while (constStrings[i][j] != 0) {
            if (bytes == 16) {
                fprintf(file, "\n    ");
                bytes = 0;
            }
            if (constStrings[i][j] < ' ' || constStrings[i][j] > '~') {
                fprintf(file, "\\%3.3o", constStrings[i][j]);
            }
            else {
                fprintf(file, "%c", constStrings[i][j]);
            }
            
            j++;
            bytes++;
        }
        if (bytes == 16) {
            fprintf(file, "\n    ");
            bytes = 0;
        }
        fprintf(file, "\\000");
        bytes++;
    }
    fprintf(file, "\n");
}

/**
 * Goes through the struct instruction *t and prints the operation code (ADD, MUL, PARAM, etc.), and the address destination and sources
 */
void tacprint(FILE* file, struct instr *t) {
    if (strcounter != 0) {
        print_string_region(file);
    }
    fprintf(file, ".code\n"); // start code region
    while (t!= NULL) {
        if (t->opcode == D_PROC) {
            fprintf(file, "%s:\n", t->dest.u.name);
        }
        else if (t->opcode == D_LABEL) {
            fprintf(file, "%s:\n", t->dest.u.name);
        }
        else if (t->opcode < D_GLOB) {
            fprintf(file, "    %-4s", opcodename(t->opcode));
            if (t->dest.region != R_NONE) {
                fprintf(file, " ");
                fprint_addr(file, t->dest);
            }
            if (t->src1.region != R_NONE) {
                fprintf(file, ",");
                fprint_addr(file, t->src1);
            }
            if (t->src2.region != R_NONE) {
                fprintf(file, ",");
                fprint_addr(file, t->src2);
            }
            fprintf(file, "\n");
        }
        t = t->next;
    }
}

/**
 * Assigns nodes as first that can be jump targets 
 */
void assign_first(struct TreeNode *t) {
    char labname[16];
    if (!t) {
        return;
    }
    for (int i = 0; i < t->childCount; i++) {
        assign_first(t->data.children[i]);
    }
    switch (t->rule) {
        case WHILE_CSB:
        case WHILE_SEMI:
            sprintf(labname, "while%d", labelcounter);
            t->first = genlabel(labname);
            break;
        case DOWHILE_CSB:
            sprintf(labname, "do_while%d", labelcounter);
            t->first = genlabel(labname);
            break;
        case IFEXPR:
            sprintf(labname, "if%d", labelcounter);
            t->first = genlabel(labname);
            break;
        case BLOCK:
            if (t->childCount > 0 && t->data.children[0]->first.region != R_NONE) {
                t->first = t->data.children[0]->first;
            } else {
                sprintf(labname, "block%d", labelcounter);
                t->first = genlabel(labname);
            }
            break;
        case FUNDECL:
            sprintf(labname, "p_%s", t->data.children[0]->data.token->text);
            t->first = (struct addr){R_LABEL, .u.name=cpy(labname)};
            break;
        case STMTS_LIST:
        case SSTMTS_LIST:
            t->first = t->data.children[0]->first;
            break;
    }
}

/**
 * Assigns nodes that follow afterwards
 */
void assign_follow(struct TreeNode *t, struct addr follow) {
    char labname[16];
    if (!t) {
        return;
    }
    t->follow = follow;
    switch(t->rule) {
        case STMTS_LIST:
        case SSTMTS_LIST: {
            if (t->childCount < 2) break;
            struct TreeNode *s1 = t->data.children[0];
            struct TreeNode *s2 = t->data.children[1];
            assign_follow(s1, s2->first);
            assign_follow(s2, follow);
            //s1->follow = s2->first;
            //s2->follow = t->follow;
            break;
        }
        case WHILE_CSB: {
            if (t->childCount < 2) break;
            struct TreeNode *cond = t->data.children[0];
            struct TreeNode *body = t->data.children[1];
            cond->onTrue = body->first;
            cond->onFalse = t->follow;
            assign_follow(cond, body->first);
            assign_follow(body, t->first);
            //cond->data.children[0]->onTrue = cond->onTrue;
            //cond->data.children[0]->onFalse = cond->onFalse;
            //cond->data.children[1]->onTrue = cond->onTrue;
            //cond->data.children[1]->onFalse = cond->onFalse;
            //body->follow = cond->first;
            break;
        }
        case IFEXPR: {
            struct TreeNode *condi = t->data.children[0];
            struct TreeNode *bodyi = t->data.children[1];
            if (bodyi->rule == IFBODY_CSB_ELSE) {
                sprintf(labname, "else%d", labelcounter);
                bodyi->onFalse = genlabel(labname);
                t->onFalse = bodyi->onFalse;
                condi->onFalse = t->onFalse;
            } else {
                condi->onFalse = t->follow;
            }
            condi->onTrue = bodyi->first;
            assign_follow(condi, bodyi->first);
            assign_follow(bodyi, t->follow);
            //bodyi->follow = t->follow;
            break;
        }
        case IFBODY_CSB_ELSE: {
            if (t->childCount < 2) break;
            struct TreeNode *then = t->data.children[0];
            struct TreeNode *elsepart = t->data.children[1];
            if (t->onFalse.region == R_NONE) {
                t->onFalse = follow;
            }
            assign_follow(then, follow);
            assign_follow(elsepart, follow);
            //then->follow = t->follow;
            //elsepart->follow = t->follow;
            break;
        }
        case DOWHILE_CSB: {
            struct TreeNode *do_w = t->data.children[0];
            struct TreeNode *cond_w = t->data.children[1];
            cond_w->onTrue = t->first;
            cond_w->onFalse = t->follow;
            assign_follow(do_w, cond_w->first);
            assign_follow(cond_w, t->follow);
            break;
        }
        case FUNDECL:
            sprintf(labname, "p_%s_cleanup", t->data.children[0]->data.token->text);
            follow = (struct addr){R_LABEL, .u.name=cpy(labname)};
            t->follow = follow;
            break;
    }
    for (int i = 0; i < t->childCount; i++) {
        assign_follow(t->data.children[i], follow);
    }
}

/**
 * Assigns nodes for boolean logic 
 */
void assign_bool(struct TreeNode *t) {
    if (!t) {
        return;
    }
    t->onTrue = t->onTrue;
    t->onFalse = t->onFalse;
    for (int i = 0; i < t->childCount; i++) {
        assign_bool(t->data.children[i]);
    }
    switch(t->rule) {
        case EXPR_CONJ: {
            if (t->childCount < 2) break;
            struct TreeNode *A = t->data.children[0];
            struct TreeNode *B = t->data.children[1];
            A->onTrue = B->first;
            A->onFalse = t->onFalse;
            B->onTrue = t->onTrue;
            B->onFalse = t->onFalse;
            break;
        }
        case EXPR_DISJ: {
            if (t->childCount < 2) break;
            struct TreeNode *C = t->data.children[0];
            struct TreeNode *D = t->data.children[1];
            C->onTrue = t->onTrue;
            C->onFalse = D->first;
            D->onTrue = t->onTrue;
            D->onFalse = t->onFalse;
            break;
        }
        case EXPR_COMP:
        case EXPR_EQ: {
            if (t->childCount < 2) break;
            t->data.children[0]->onTrue = t->onTrue;
            t->data.children[0]->onFalse = t->onFalse;
            t->data.children[1]->onTrue = t->onTrue;
            t->data.children[1]->onFalse = t->onFalse;
            break;
        }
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

    // int startingLocalCounter = localcounter; // keep track of local offset before children are added

    // inside function, reset local (relative to stack frame) counters
    int oldlocal = localcounter;
    if (tree->rule == FUNDECL){
        localcounter = 0;
    } 

    // first generate for children
    for (unsigned i = 0; i < tree->childCount; i++) {
        generate_tac(tree->data.children[i]);
    }

    int opcode;
    SymbolTableEntry sym = NULL;
    struct addr name;
    char labname[32];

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
        case FUNDECL:
            sprintf(labname, "p_%s", tree->data.children[0]->data.token->text);
            name = genlabel(labname);
            sym = lookup_current(tree->symtab, tree->data.children[0]->data.token->text);
            sym->address = name;
            tree->data.children[1]->address = name;
            // TODO: add instruction to jump to follow label (do not execute function on declaration)
            struct addr params = {R_CONST, .u.value=sym->type->info.func.nparams};
            struct addr locals = {R_CONST, .u.value=localcounter};
            tree->instruction = gen(D_PROC, name, params, locals);
            tree->instruction = append(tree->instruction, tree->data.children[1]->instruction);
            tree->instruction = append(tree->instruction, gen(D_END, name, none, none));
            // reset counters
            localcounter = oldlocal;
            break;
        case CLASSDECL:
            sprintf(labname, "p_%s", tree->data.children[0]->data.token->text);
            name = genlabel(labname);
            sym = lookup_current(tree->symtab, tree->data.children[0]->data.token->text);
            sym->address = name;
            tree->data.children[1]->address = name;
            typeptr functype = sym->type->info.class.constructor;
            struct addr c_params = {R_CONST, .u.value=functype->info.func.nparams};
            struct addr c_locals = {R_CONST, .u.value=localcounter};
            tree->instruction = gen(D_PROC, name, c_params, c_locals);
            struct addr newObj = {R_TEMP, .u.offset = localcounter * WORDSIZE}; // create new temp address
            localcounter++; // next temp address will be after))
            struct addr objSize = {R_CONST, .u.value=sym->type->info.class.nMembers * WORDSIZE};
            tree->instruction = append(tree->instruction, gen(O_ALC, newObj, objSize, none)); // allocate memory for object
            tree->instruction = append(tree->instruction, tree->data.children[1]->instruction);
            tree->instruction = append(tree->instruction, gen(D_END, name, none, none));
            break;
        // passthrough 1st child
        case BLOCK:
        case CLASSBODY:
        case ELSE_CSB:
        case IFBODY_CSB:
            tree->instruction = tree->data.children[0]->instruction;
            break;
        // passthrough 2nd child
        case FUNBODY:
        case CLASSBODY_PARAMS:
            tree->instruction = tree->data.children[1]->instruction;
            break;
        // passthrough 3rd child
        case FUNBODY_RETTYPE:
            tree->instruction = tree->data.children[2]->instruction;
            break;
        case IFEXPR:
            struct TreeNode *cond = tree->data.children[0];
            struct TreeNode *then = tree->data.children[1];
            struct instr *code = NULL;
            code = append(code, gen(D_LABEL, tree->first, none, none));
            code = append(code, cond->instruction);
            code = append(code, gen(O_JNIF, cond->address, cond->onFalse, none));
            code = append(code, then->instruction);
            // code = append(code, gen(D_LABEL, tree->follow, none, none)); 
            tree->instruction = code;
            break;
        case FOR_CSB:
        case WHILE_CSB:
            struct TreeNode *condi  = tree->data.children[0];
            struct TreeNode *body = tree->data.children[1];
            struct instr *code2 = NULL;
            code2 = append(code2, gen(D_LABEL, tree->first, none, none));
            code2 = append(code2, condi->instruction);
            code2 = append(code2, gen(O_JNIF, condi->address, condi->onFalse, none));
            code2 = append(code2, body->instruction);
            code2 = append(code2, gen(O_GOTO, tree->first, none, none));
            // code2 = append(code2, gen(D_LABEL, tree->follow, none, none));
            tree->instruction = code2;
            break;
        case IFBODY_CSB_ELSE:
            struct TreeNode *thenNode = tree->data.children[0];
            struct TreeNode *elseNode = tree->data.children[1];
            struct instr *if_else_code = NULL;
            if (thenNode && thenNode->instruction) {
                if_else_code = append(if_else_code, thenNode->instruction);
            }
            if_else_code = append(if_else_code, gen(O_GOTO, tree->follow, none, none));
            if_else_code = append(if_else_code, gen(D_LABEL, tree->onFalse, none, none));
            if (elseNode && elseNode->instruction) {
                if_else_code = append(if_else_code, elseNode->instruction);
            }
            tree->instruction = if_else_code;
            break;
        case DOWHILE_CSB:
            struct TreeNode *do_body = tree->data.children[0];
            struct TreeNode *while_cond = tree->data.children[1];
            struct instr *do_while_code = NULL;
            do_while_code = append(do_while_code, gen(D_LABEL, tree->first, none, none));
            do_while_code = append(do_while_code, do_body->instruction);
            do_while_code = append(do_while_code, while_cond->instruction);
            do_while_code = append(do_while_code, gen(O_JNIF, while_cond->address, tree->first, none));
            // do_while_code = append(do_while_code, gen(D_LABEL, tree->follow, none, none));
            tree->instruction = do_while_code; 
            break;
        case TLO_LIST:
        case STMTS_LIST:
        case CLASSMEMDECLS_LIST:
        case VALARGS_LIST:
            tree->instruction = append(tree->data.children[0]->instruction, tree->data.children[1]->instruction);
            tree->address = none;
            break;
        case FUNCALL:
            tree->instruction = tree->data.children[1]->instruction;
            typeptr func = tree->data.children[0]->type;
            if (func->basetype == CLASS_TYPE) func = func->info.class.constructor;
            struct TreeNode* node = tree->data.children[1];
            // backwards order params to make first param last on stack
            for (unsigned i = func->info.func.nparams-1; i > 0; i--) {
                struct TreeNode* param = node->data.children[1];
                tree->instruction = append(tree->instruction, gen(O_PARM, param->address, none, none));
                node = node->data.children[0];
            }
            tree->instruction = append(tree->instruction, gen(O_PARM, node->address, none, none));
            if (tree->data.children[0]->rule == IDENTIFIER) {
                sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            }
            else {
                // TODO: handle composite function names
            }
            tree->address = (struct addr){R_TEMP, .u.offset = localcounter * WORDSIZE};
            localcounter++;
            name = (struct addr){R_NAME, .u.name = concat("p_", sym->s)};
            // call func w name, label, & address for result
            tree->instruction = append(tree->instruction, gen(O_CALL, name, sym->address, tree->address));
            break;
        case GEN_CONSTR_CALL:
            tree->instruction = tree->data.children[2]->instruction;
            typeptr class = tree->data.children[0]->type;
            typeptr cstr = class->info.class.constructor;
            struct TreeNode* paramsNode = tree->data.children[2];
            // backwards order params to make first param last on stack
            for (unsigned i = cstr->info.func.nparams-1; i > 0; i++) {
                struct TreeNode* param = paramsNode->data.children[1];
                tree->instruction = append(tree->instruction, gen(O_PARM, param->address, none, none));
                paramsNode = paramsNode->data.children[0];
            }
            tree->instruction = append(gen(O_PARM, paramsNode->address, none, none), tree->instruction);
            if (tree->data.children[0]->rule == IDENTIFIER) {
                sym = lookup_all(tree->symtab, tree->data.children[0]->data.token->text);
            }
            else {
                // TODO: handle composite function names
            }
            tree->address = (struct addr){R_TEMP, .u.offset = localcounter * WORDSIZE};
            localcounter++;
            name = (struct addr){R_NAME, .u.name = concat("p_", sym->s)};
            // call func w name, label, & address for result
            tree->instruction = append(tree->instruction, gen(O_CALL, name, sym->address, tree->address));
            break;
        case RETURN:
            tree->instruction = gen(O_RET, none, none, none);
            break;
        case RETURN_EXPR:
            tree->instruction = gen(O_RET, tree->data.children[0]->address, none, none);
            break;
        // case WHILE_CSB:
        //     struct TreeNode *condw = tree->data.children[0];
        //     condw->instruction = NULL;
        //     struct addr aw = condw->data.children[0]->address;
        //     struct addr bw = condw->data.children[1]->address;
        //     condw->instruction = append(condw->instruction, gen(O_JLT, *condw->onTrue, aw, bw));
        //     condw->instruction = append(condw->instruction, gen(O_GOTO, *condw->onFalse, none, none));
        //     struct TreeNode *bodyw = tree->data.children[1];
        //     tree->instruction = NULL;
        //     tree->instruction = append(tree->instruction, gen(D_LABEL, *tree->first, none, none));
        //     tree->instruction = append(tree->instruction, condw->instruction);
        //     tree->instruction = append(tree->instruction, gen(D_LABEL, *condw->onTrue, none, none));
        //     tree->instruction = append(tree->instruction, bodyw->instruction);
        //     tree->instruction = append(tree->instruction, gen(O_GOTO, *condw->first, none, none));
        //     tree->instruction = append(tree->instruction, gen(D_LABEL, *tree->follow, none, none));
        //     break;
        // case IFEXPR:
        //     struct TreeNode *condif = tree->data.children[0];
        //     condif->instruction = NULL;
        //     struct addr aif = condif->data.children[0]->address;
        //     struct addr bif = condif->data.children[1]->address;
        //     condif->instruction = append(condif->instruction, gen(O_JLT, *condif->onTrue, aif, bif));
        //     condif->instruction = append(condif->instruction, gen(O_GOTO, *condif->onFalse, none, none));
        //     struct TreeNode *bodyif = tree->data.children[1];
        //     tree->instruction = NULL;
        //     tree->instruction = append(tree->instruction, condif->instruction);
        //     tree->instruction = append(tree->instruction, gen(D_LABEL, *condif->onTrue, none, none));
        //     tree->instruction = append(tree->instruction, bodyif->instruction);
        //     tree->instruction = append(tree->instruction, gen(O_GOTO, *tree->follow, none, none));
        //     tree->instruction = append(tree->instruction, gen(D_LABEL, *condif->onFalse, none, none));
        //     tree->instruction = tree->instruction;
        //     break;
        case PROPDECL_VAL:
        case PROPDECL_VAR:
            if (tree->data.children[0]->rule == VARDECL) {
                sym = lookup_current(tree->symtab, tree->data.children[0]->data.children[0]->data.token->text);
                
            }
            else {
                // TODO: handle multivariable assignment
            }
            
            name = (struct addr){R_NAME, .u.name = sym->s};
            if (tree->symtab->depth == 1) { // global scope (0 depth is language)
                tree->address.region = R_GLOBAL;
                tree->address.u.offset = globalcounter * WORDSIZE;
                tree->instruction = gen(D_GLOB, name, tree->address, none);
                globalcounter++;
            }
            else {
                tree->address.region = R_LOCAL;
                tree->address.u.offset = localcounter * WORDSIZE;
                tree->instruction = gen(D_LOCAL, name, tree->address, none); 
                localcounter++;
            }

            sym->address = tree->address;
            
            if (tree->data.children[1]->rule == INIT_ASSIGNMENT) {
                struct TreeNode* expr = tree->data.children[1]->data.children[0];
                tree->instruction = append(tree->instruction, expr->instruction);
                tree->instruction = append(tree->instruction, gen(O_ASN, tree->address, expr->address, none));
            }
            break;
        case ASSN_ID:
            tree->instruction = tree->data.children[1]->instruction;
            tree->instruction = append(tree->instruction, gen(O_ASN, tree->data.children[0]->address, tree->data.children[1]->address, none));
            break;
        case ASSN_WOP:
            tree->instruction = tree->data.children[2]->instruction;
            struct addr opRes = {R_TEMP, .u.offset = localcounter * WORDSIZE};
            localcounter++;
            opcode = get_opcode_from_op(tree->data.children[1]->rule);
            tree->instruction = append(tree->instruction, gen(opcode, opRes, tree->data.children[0]->address, tree->data.children[2]->address));
            tree->instruction = append(tree->instruction, gen(O_ASN, tree->data.children[0]->address, opRes, none));
            break;
        case EXPR_ADD:
        case EXPR_MULT:
        case EXPR_COMP:
            tree->address = (struct addr){R_TEMP, .u.offset = localcounter * WORDSIZE}; // create new temp address
            localcounter++; // next temp address will be after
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
            tree->address = (struct addr){R_TEMP, .u.offset = localcounter * WORDSIZE};
            localcounter++;
            opcode = tree->rule == EXPR_DISJ ? O_DISJ : O_CONJ;
            // non-lazy evaluation, can maybe fix later
            tree->instruction = append(tree->data.children[0]->instruction, tree->data.children[1]->instruction);
            tree->instruction = append(tree->instruction, gen(opcode, tree->address, tree->data.children[0]->address, tree->data.children[1]->address));
            break;
        case EXPR_EQ:
            tree->address = (struct addr){R_TEMP, .u.offset = localcounter * WORDSIZE};
            localcounter++;
            tree->instruction = append(tree->data.children[0]->instruction, tree->data.children[2]->instruction);
            opcode = get_opcode_from_op(tree->data.children[1]->rule);
            switch(tree->data.children[1]->rule) {
                case EQEQ:
                    if (types_equal(int_typeptr, tree->data.children[0]->type)) {
                        tree->instruction = append(tree->instruction, gen(O_CEQ, tree->address, tree->data.children[0]->address, tree->data.children[2]->address));
                    }
                    else {
                        // TODO: figure out equal function
                    }
                    break;
                case EXCL_EQ:
                    if (types_equal(int_typeptr, tree->data.children[0]->type)) {
                        tree->instruction = append(tree->instruction, gen(O_CNE, tree->address, tree->data.children[0]->address, tree->data.children[2]->address));
                    }
                    else {
                        // TODO: call equal(), then append "not"
                    }
                    break;
                case EQEQEQ:
                case EXCL_EQEQ:
                    struct addr t1 = {R_TEMP, .u.offset = localcounter * WORDSIZE};
                    localcounter++;
                    struct addr t2 = {R_TEMP, .u.offset = localcounter * WORDSIZE};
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
                tree->address = (struct addr){R_TEMP, .u.offset = localcounter * WORDSIZE};
                localcounter++;
                tree->instruction = append(tree->instruction, gen(O_ASN, tree->address, tree->data.children[0]->address, none));
                tree->instruction = append(tree->instruction, gen(opcode, tree->data.children[0]->address, none, none));
            }
            break;
        case POSTFIXEXP_ASSNBL:
            tree->instruction = tree->data.children[0]->instruction;
            if (tree->data.children[1]->rule == NAVSUFF_ID) {
                typeptr objType = tree->data.children[0]->type;
                int memIndex = search_members(objType->info.obj.class, tree->data.children[1]->data.children[0]->data.token->text);
                tree->address = (struct addr){R_TEMP, .u.offset = localcounter * WORDSIZE};
                localcounter++;
                struct addr index = {R_CONST, .u.value = memIndex};
                tree->instruction = append(tree->instruction, gen(O_IND, tree->address, tree->data.children[0]->address, index));
            }
            else if (tree->data.children[1]->rule == INDEXSUFF) {
                tree->instruction = append(tree->instruction, tree->data.children[1]->instruction);
                tree->address = (struct addr){R_TEMP, .u.offset = localcounter * WORDSIZE};
                localcounter++;
                // increment index to account for array header (size)
                tree->instruction = append(tree->instruction, gen(O_INC, tree->address, tree->data.children[1]->address, none));
                tree->instruction = append(tree->instruction, gen(O_IND, tree->address, tree->data.children[0]->address, tree->address));
            }
            break;
        case ID_COMPOSITE:
            tree->instruction = tree->data.children[0]->instruction;
            typeptr objType = tree->data.children[0]->type;
            int memIndex = search_members(objType->info.obj.class, tree->data.children[1]->data.token->text);
            tree->address = (struct addr){R_TEMP, .u.offset = localcounter * WORDSIZE};
            localcounter++;
            struct addr index = {R_CONST, .u.value = memIndex};
            tree->instruction = append(tree->instruction, gen(O_IND, tree->address, tree->data.children[0]->address, index));
            break;
        case PREFIXEXP:
            tree->instruction = tree->data.children[1]->instruction;
            switch(tree->data.children[0]->rule) {
                case PREFIX_POS:
                    break;
                case PREFIX_NEG:
                case PREFIX_NOT:
                    opcode = get_opcode_from_op(tree->data.children[0]->rule);
                    tree->address = (struct addr){R_TEMP, .u.offset = localcounter * WORDSIZE};
                    localcounter++;
                    tree->instruction = append(tree->instruction, gen(opcode, tree->address, tree->data.children[1]->address, none));
                    break;
            }
            break;
        case IntegerLiteral:
            tree->address = (struct addr){R_CONST, .u.value = tree->data.token->ival};
            break;
        case RealLiteral:
            tree->address = (struct addr){R_CONST, .u.value = tree->data.token->dval};
            break;
        case LineStrText:
            // add to string data region
            struct addr straddr = {R_STRING, .u.offset = strbytecounter};
            constStrings[strcounter] = tree->data.token->sval;
            strcounter++;
            strbytecounter += strlen(tree->data.token->sval) + 1;
            tree->address = (struct addr){R_TEMP, .u.offset = localcounter * WORDSIZE};
            localcounter++;
            tree->instruction = gen(O_ADDR, tree->address, straddr, none);
            break;
        case STR_EMPTY:
            struct addr strempadd = {R_STRING, .u.offset = strbytecounter};
            constStrings[strcounter] = "";
            strcounter++;
            strbytecounter++;
            tree->address = (struct addr){R_TEMP, .u.offset = localcounter * WORDSIZE};
            localcounter++;
            tree->instruction = gen(O_ADDR, tree->address, strempadd, none);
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

void free_tac(struct instr* tac) {
    while(tac != NULL) {
        struct instr* next = tac->next;
        free(tac);
        tac = next;
    }
}

void generate(struct TreeNode* tree) {
    assign_first(tree);
    tree->follow = genlabel("endofprog");
    assign_follow(tree, tree->follow);
    assign_bool(tree);
    generate_tac(tree);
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