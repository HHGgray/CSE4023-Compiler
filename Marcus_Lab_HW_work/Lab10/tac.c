#include <stdio.h>
#include <stdlib.h>
#include "tac.h"
#include "tree_node.h"
#include "k0gram.tab.h"

char *regionnames[] = {"global","loc", "class", "lab", "const", "", "none"};
char *regionname(int i) { return regionnames[i-R_GLOBAL]; }
char *opcodenames[] = {
   "ADD","SUB", "MUL", "DIV", "NEG", "ASN", "ADDR", "LCONT", "SCONT", "GOTO",
   "BLT", "BLE", "BGT", "BGE", "BEQ", "BNE", "BIF", "BNIF", "PARM", "CALL",
   "RETURN"
   };
char *opcodename(int i) { return opcodenames[i-O_ADD]; }
char *pseudonames[] = {
   "glob","proc", "loc", "lab", "end", "prot"
   };
char *pseudoname(int i) { return pseudonames[i-D_GLOB]; }

int labelcounter = 0;
int tempcounter = 0;
struct instr* generate(struct TreeNode *t);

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
     exit(4);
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

struct instr *concati(struct instr *l1, struct instr *l2)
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
      printf("const:%d", a.u.offset);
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

/**
 * Assigns nodes as first that can be jump targets 
 */
void assign_first(struct TreeNode *t) {
   if (!t) {
      return;
   }
   for (int i = 0; i < t->childCount; i++) {
      assign_first(t->data.children[i]);
   }
   switch (t->rule) {
      case WHILE_CSB:
      case WHILE_SEMI:
      case DOWHILE_CSB:
      case IFEXPR:
      case ASSN_ID:
      case ASSN_EXPR:
      case ASSN_EXPR_PAREN:
      case EXPR_CONJ:
      case EXPR_DISJ:
      case EXPR_COMP:
      case EXPR_EQ:
         t->first = genlabel();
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
void assign_follow(struct TreeNode *t) {
   if (!t) {
      return;
   }
   for (int i = 0; i < t->childCount; i++) {
      assign_follow(t->data.children[i]);
   }
   switch(t->rule) {
      case STMTS_LIST:
      case SSTMTS_LIST: {
         struct TreeNode *s1 = t->data.children[0];
         struct TreeNode *s2 = t->data.children[1];
         s1->follow = s2->first;
         s2->follow = t->follow;
         break;
      }
      case WHILE_CSB: {
         struct TreeNode *cond = t->data.children[0];
         struct TreeNode *body = t->data.children[1];
         cond->onTrue = body->first;
         cond->onFalse = t->follow;
         cond->data.children[0]->onTrue = cond->onTrue;
         cond->data.children[0]->onFalse = cond->onFalse;
         cond->data.children[1]->onTrue = cond->onTrue;
         cond->data.children[1]->onFalse = cond->onFalse;
         body->follow = cond->first;
         break;
      }
      case IFEXPR: {
         struct TreeNode *condi = t->data.children[0];
         struct TreeNode *bodyi = t->data.children[1];
         condi->onTrue = bodyi->first;
         condi->onFalse = t->follow;
         bodyi->follow = t->follow;
         break;
      }
      case IFBODY_CSB_ELSE: {
         struct TreeNode *then = t->data.children[0];
         struct TreeNode *elsepart = t->data.children[1];
         then->follow = t->follow;
         elsepart->follow = t->follow;
         break;
      }
   }
}

/**
 * Assigns nodes for boolean logic 
 */
void assign_bool(struct TreeNode *t) {
   if (!t) {
      return;
   }
   for (int i = 0; i < t->childCount; i++) {
      assign_bool(t->data.children[i]);
   }
   switch(t->rule) {
      case EXPR_CONJ: {
         struct TreeNode *A = t->data.children[0];
         struct TreeNode *B = t->data.children[1];
         A->onTrue = B->first;
         A->onFalse = t->onFalse;
         B->onTrue = t->onTrue;
         B->onFalse = t->onFalse;
         break;
      }
      case EXPR_DISJ: {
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
         t->data.children[0]->onTrue = t->onTrue;
         t->data.children[0]->onFalse = t->onFalse;
         t->data.children[1]->onTrue = t->onTrue;
         t->data.children[1]->onFalse = t->onFalse;
         break;
      }
   }
}

/**
 * Generate the code for while statements 
 */
struct instr* gen_while(struct TreeNode *t) {
   struct TreeNode *cond = t->data.children[0];
   struct TreeNode *body = t->data.children[1];
   struct instr *code = NULL;
   code = append(code, gen(D_LABEL, *t->first, (struct addr){0}, (struct addr){0}));
   code = append(code, generate(cond));
   code = append(code, gen(D_LABEL, *cond->onTrue, (struct addr){0}, (struct addr){0}));
   code = append(code, generate(body));
   code = append(code, gen(O_GOTO, *cond->first, (struct addr){0}, (struct addr){0}));
   code = append(code, gen(D_LABEL, *t->follow, (struct addr){0}, (struct addr){0}));
   return code;
}

/**
 * Generate the code for if statements 
 */
struct instr* gen_if(struct TreeNode *t) {
   struct TreeNode *cond = t->data.children[0];
   struct TreeNode *body = t->data.children[1];
   struct instr *code = NULL;
   code = append(code, generate(cond));
   code = append(code, gen(D_LABEL, *cond->onTrue, (struct addr){0}, (struct addr){0}));
   code = append(code, generate(body));
   code = append(code, gen(O_GOTO, *t->follow, (struct addr){0}, (struct addr){0}));
   code = append(code, gen(D_LABEL, *cond->onFalse, (struct addr){0}, (struct addr){0}));
   return code;
}

/**
 * Generate the code for condition statements 
 */
struct instr* gen_cond(struct TreeNode *t) {
   struct instr *code = NULL;
   struct addr a = t->data.children[0]->address;
   struct addr b = t->data.children[1]->address;
   code = append(code, gen(O_BLT, *t->onTrue, a, b));
   code = append(code, gen(O_GOTO, *t->onFalse, (struct addr){0}, (struct addr){0}));
   return code;
}

/**
 * Generates code based off of the statement (Only, while, if, and boolean generate code at the moment) 
 */
struct instr* generate(struct TreeNode *t)
{
   if (!t) {
      return NULL;
   }
   switch(t->rule) {
      case WHILE_CSB:
         return gen_while(t);
      case IFEXPR:
         return gen_if(t);
      case EXPR_COMP:
      case EXPR_EQ:
         return gen_cond(t);
      case STMTS_LIST:
      case SSTMTS_LIST:
         return append(generate(t->data.children[0]), generate(t->data.children[1]));
      case EXPR:
         return generate(t->data.children[0]);
      default:
         return NULL;
   }
}

/**
 * Assigns the nodes and starts the generation 
 */
struct instr* generate_code(struct TreeNode *root) {
   assign_first(root);
   root->follow = genlabel();
   assign_follow(root);
   assign_bool(root);
   struct instr *code = generate(root);
   tacprint(code);
   return code;
}