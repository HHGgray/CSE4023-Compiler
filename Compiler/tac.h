#ifndef TAC_H
#define TAC_H

struct addr {
  int region;
  union {
  int offset;
  int value;
  char *name;
  } u;
};

/* Regions: */
#define R_GLOBAL 2001 /* can assemble as relative to the pc */
#define R_LOCAL  2002 /* can assemble as relative to the ebp */
#define R_CLASS  2003 /* can assemble as relative to the 'this' register */
#define R_LABEL  2004 /* pseudo-region for labels in the code region */
#define R_CONST  2005 /* pseudo-region for immediate mode constants */
#define R_NAME   2006 /* pseudo-region for source names */
#define R_NONE   2007 /* pseudo-region for unused addresses */

struct instr {
   int opcode;
   struct addr dest, src1, src2;
   struct instr *next;
};
/* Opcodes, per lecture notes */
enum opcode {
    O_ADD = 3001, // arithmetic operators
    O_SUB,
    O_MUL,
    O_DIV,
    O_MOD,
    O_NEG,
    O_INC,
    O_DEC,
    O_CLT, // compare (sets boolean value)
    O_CLE,
    O_CGT,
    O_CGE,
    O_CEQ,
    O_CNE,
    O_DISJ, // logical operators
    O_CONJ,
    O_NOT,
    O_ASN,
    O_ADDR,
    O_LCONT,
    O_SCONT,
    O_GOTO,
    O_JLT, // jump (if condition true)
    O_JLE,
    O_JGT,
    O_JGE,
    O_JEQ,
    O_JNE,
    O_JIF,
    O_JNIF,
    O_PARM,
    O_CALL,
    O_RET,
    /* declarations/pseudo instructions */
    D_GLOB,
    D_PROC,
    D_LOCAL,
    D_LABEL,
    D_END,
    D_PROT /* prototype "declaration" */
};

struct instr *gen(int, struct addr, struct addr, struct addr);
struct instr *concat_instrs(struct instr *, struct instr *);
char *regionname(int i);
char *opcodename(int i);
char *pseudoname(int i);
struct addr *genlabel();

#endif
