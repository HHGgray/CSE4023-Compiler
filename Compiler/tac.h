#ifndef TAC_H
#define TAC_H

#define WORDSIZE 8

struct addr {
    int region;
    union {
        int offset;
        int value;
        char *name;
    } u;
};

/* Regions: */
enum region {
    R_GLOBAL = 2001, /* can assemble as relative to the pc */
    R_STRING, /* constant string section */
    R_LOCAL, /* can assemble as relative to the ebp */
    R_CLASS,  /* can assemble as relative to the 'this' register */
    R_LABEL,  /* pseudo-region for labels in the code region */
    R_CONST,  /* pseudo-region for immediate mode constants */
    R_NAME,  /* pseudo-region for source names */
    R_TEMP, /* pseudo-region for temporary values (part of local) */
    R_PARAM, /* pseudo-region for parameters (part of local) */
    R_NONE  /* pseudo-region for unused addresses */
};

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
    O_ASN, // memory operations
    O_ADDR,
    O_LCONT,
    O_SCONT,
    O_ALC,
    O_IND, // get array element from index
    O_GOTO, // jumps
    O_JLT, 
    O_JLE,
    O_JGT,
    O_JGE,
    O_JEQ,
    O_JNE,
    O_JIF,
    O_JNIF,
    O_PARM, // functions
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
struct addr genlabel();

#endif
