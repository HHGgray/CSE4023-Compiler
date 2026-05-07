#ifndef MACHINE_H
#define MACHINE_H

enum reg {
    RAX,
    RBX,
    RCX,
    RDX,
    RSI,
    RDI,
    RBP,
    RSP,
    R8,
    R9,
    R10,
    R11,
    R12,
    R13,
    R14,
    R15,
    RIP,
    AL
};

enum mach_oprd_type {
    REG,
    IMM,
    LAB, // name of label
    DIR, // name of global var
    IND, // indirect memory addressing
    EMP, // empty operand
};

struct mach_oprd {
    int type; // mach_oprd_type
    union {
        int reg;
        int imm; // immediate value
        char* name; // label or global name
        struct { // if reg is neg, then none
            int base; // reg
            int disp; // int (if 0, not needed)
            char* dispGlobal; // global variable used as displacement
            int index; // reg
            int scale; // int (if 1, not needed)
        } ind;
    } oprd;
};

enum mach_op {
    M_ADD,
    M_AND, // bitwise and
    M_CALL,
    M_CQO, // sign-extend rax into rdx for divide
    M_CMP, // comparison
    M_DEC, // decrement
    M_IDIV, // signed divide
    M_IMUL, // signed multiply
    M_INC, // increment
    M_JL, // jump if less than
    M_JLE, // jump if less than or equal
    M_JG, // jump if greater than
    M_JGE, // jump if greater than or equal
    M_JE, // jump if equal
    M_JNE, // jump if not equal
    M_JMP, // unconditional jump
    M_LEA, // load effective address
    M_MOV,
    M_MOVSX, // move with sign extend
    M_MOVZX, // move with zero extend
    M_NEG, // unary negation
    M_NOT, // invert each bit
    M_NOP, // no operation
    M_OR, // bitwise or
    M_POP,
    M_PUSH,
    M_RET,
    M_SAR, // arithmetic right shift (extend sign)
    M_SHL, // left shift
    M_SHR, // logical right shift (zeros only)
    M_SETL, // set ops: set byte register to 1 if comparison true
    M_SETLE,
    M_SETG,
    M_SETGE,
    M_SETE, 
    M_SETNE,
    M_SUB,
    M_SYSCALL,
    M_TEST, // bitwise and but only set flags (do not store result)
    M_XCHG, // swap values
    M_XOR, // bitwise xor
    M_LAB // insert label (not an actual operation)
};

struct mach_instr {
    int op; // mach_op
    struct mach_oprd src; // first operand
    struct mach_oprd dest; // 2nd operand
    struct mach_instr* next; // next instruction in LL
};

#endif
