#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "machine.h"
#include "tac.h"

extern void* safe_alloc(size_t);
extern char* cpy(char*);
extern char* concat(char*, char*);
extern void failCodeGen();

extern int strcounter;
extern char* constStrings[64];
extern int globalcounter;
extern int localcounter;

// track which registers are used (rbx, rbp, rsp, rip always used)
int reg_used[] = {0, 1, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0};
int paramspace = 0;
int localspace = 0;
char* procname = NULL;

// registers for passing function args
int reg_args[] = {RDI, RSI, RDX, RCX, R8, R9};

struct mach_oprd empty = {EMP};

char* op_names[] = {"addq", "andq", "call", "cqo", "cmpq", "decq", "idivq", "imulq", "incq", "jl", "jle", "jg", "jge", "je", "jne", "jmp",
                    "leaq", "movq", "movsxq", "movzxq", "negq", "notq", "nop", "orq", "popq", "pushq", "ret", "sarq", "shlq", "shrq", 
                    "setl", "setle", "setg", "setge", "sete", "setne", "subq", "syscall", "testq", "xchgq", "xorq"};

char* reg_names[] = {"rax", "rbx", "rcx", "rdx", "rsi", "rdi", "rbp", "rsp", "r8", "r9", "r10", "r11", "r12", "r13", "r14", "r15", "rip", "al"};

int set_ops[] = {M_SETL, M_SETLE, M_SETG, M_SETGE, M_SETE, M_SETNE};
int get_set_op(int tac_cmp) {
    return set_ops[tac_cmp - O_CLT];
}

int get_jmp_op(int tac_jmp) {
    return tac_jmp - O_JLT + M_JL;
}

/**
    Allocates a new machine code instruction & sets its values
 */
struct mach_instr *mach_gen(int op, struct mach_oprd src, struct mach_oprd dest)
{
    struct mach_instr* in = safe_alloc(sizeof (struct mach_instr));
    if (in == NULL) {
        fprintf(stderr, "out of memory\n");
        failCodeGen();
        }
    in->op = op;
    in->dest = dest;
    in->src = src;
    in->next = NULL;
    return in;
}

// returns LAST (must keep first) and only appends ONE INSTRUCTION
struct mach_instr* mach_append(struct mach_instr* last, struct mach_instr* next) {
    if (last == NULL) return next;
    last->next = next;
    return next;
}

int get_disp_from_addr(struct addr a) {
    switch(a.region) {
        case R_PARAM:
            return a.u.offset + 16;
        case R_LOCAL:
        case R_TEMP:
            return -a.u.offset - 8;
        default:
            return 0;
    }
}

struct mach_oprd get_oprd_from_addr(struct addr a) {
    struct mach_oprd operand = {0};
    switch(a.region) {
        case R_PARAM:
        case R_LOCAL:
        case R_TEMP:
            operand.type = IND;
            operand.oprd.ind.base = RBP;
            operand.oprd.ind.disp = get_disp_from_addr(a);
            operand.oprd.ind.index = -1;
            operand.oprd.ind.scale = 1;
            break;
        case R_CONST:
            operand.type = IMM;
            operand.oprd.imm = a.u.value;
            break;
        case R_LABEL:
        case R_NAME:
            operand.type = LAB;
            operand.oprd.name = a.u.name;
            break;
        case R_GLOBAL:
            operand.type = IND;
            operand.oprd.ind.base = RIP;
            operand.oprd.ind.disp = a.u.offset;
            operand.oprd.ind.dispGlobal = "global_data";
            operand.oprd.ind.index = -1;
            operand.oprd.ind.scale = 1;
            break;
        case R_STRING:
            operand.type = IND;
            operand.oprd.ind.base = RIP;
            operand.oprd.ind.disp = a.u.offset;
            operand.oprd.ind.dispGlobal = "string_data";
            operand.oprd.ind.index = -1;
            operand.oprd.ind.scale = 1;
            break;
        default:
            operand.type = EMP;
            break;
    }
    return operand;
}

struct mach_oprd make_index_oprd(int base_reg, int index_reg) {
    struct mach_oprd operand = {0};
    operand.type = IND;
    operand.oprd.ind.base = base_reg;
    operand.oprd.ind.index = index_reg;
    operand.oprd.ind.scale = WORDSIZE;
    return operand;
}

struct mach_oprd make_disp_oprd(int base_reg, int disp) {
    struct mach_oprd operand = {0};
    operand.type = IND;
    operand.oprd.ind.base = base_reg;
    operand.oprd.ind.disp = disp;
    operand.oprd.ind.index = -1;
    operand.oprd.ind.scale = 1;
    return operand;
}

struct mach_instr* mach_gen_rr(int op, int sreg, int dreg) {
    return mach_gen(op, (struct mach_oprd){REG, .oprd.reg=sreg}, (struct mach_oprd){REG, .oprd.reg=dreg});
}

struct mach_instr* mach_gen_rm(int op, int sreg, struct addr daddr) {
    return mach_gen(op, (struct mach_oprd){REG, .oprd.reg=sreg}, get_oprd_from_addr(daddr));
}

struct mach_instr* mach_gen_mr(int op, struct addr saddr, int dreg) {
    return mach_gen(op, get_oprd_from_addr(saddr), (struct mach_oprd){REG, .oprd.reg=dreg});
}

struct mach_instr* mach_gen_ir(int op, int imm, int dreg) {
    return mach_gen(op, (struct mach_oprd){IMM, .oprd.imm=imm}, (struct mach_oprd){REG, .oprd.reg=dreg});
}

struct mach_instr* mach_gen_r(int op, int sreg) {
    return mach_gen(op, (struct mach_oprd){REG, .oprd.reg=sreg}, empty);
}

struct mach_instr* mach_gen_m(int op, struct addr saddr) {
    return mach_gen(op, get_oprd_from_addr(saddr), empty);
}

struct mach_instr* mach_gen_emp(int op) {
    return mach_gen(op, empty, empty);
}

struct mach_instr* mach_gen_l(int op, char* name) {
    return mach_gen(op, (struct mach_oprd){LAB, .oprd.name=cpy(name)}, empty);
}

struct mach_instr* append_println(struct mach_instr* code) {
    struct mach_instr* last = mach_append(code, mach_gen_l(M_LAB, "p_println"));
    last = mach_append(last, mach_gen_r(M_PUSH, RBP));
    last = mach_append(last, mach_gen_rr(M_MOV, RSP, RBP));
    last = mach_append(last, mach_gen_rr(M_SUB, RAX, RAX));
    last = mach_append(last, mach_gen_mr(M_MOV, (struct addr){R_PARAM, .u.offset=0}, reg_args[0]));
    last = mach_append(last, mach_gen_l(M_CALL, "printf"));
    last = mach_append(last, mach_gen_ir(M_MOV, '\n', reg_args[0]));
    last = mach_append(last, mach_gen_l(M_CALL, "putchar"));
    last = mach_append(last, mach_gen_r(M_POP, RBP));
    last = mach_append(last, mach_gen_emp(M_RET));
    return last;
}

// create the IntRange constructor
struct mach_instr* append_IntRange(struct mach_instr* code) {
    struct mach_instr* last = mach_append(code, mach_gen_l(M_LAB, "p_IntRange"));
    last = mach_append(last, mach_gen_r(M_PUSH, RBP));
    last = mach_append(last, mach_gen_rr(M_MOV, RSP, RBP));
    last = mach_append(last, mach_gen_ir(M_MOV, 24, reg_args[0])); // 3-element object
    last = mach_append(last, mach_gen_l(M_CALL, "malloc"));
    last = mach_append(last, mach_gen_mr(M_MOV, (struct addr){R_PARAM, .u.offset=0}, RDI)); // get 1st arg
    last = mach_append(last, mach_gen(M_MOV, (struct mach_oprd){REG, .oprd.reg=RDI}, make_disp_oprd(RAX, 0))); // move to 1st member
    last = mach_append(last, mach_gen_mr(M_MOV, (struct addr){R_PARAM, .u.offset=8}, RDI)); // get 2nd arg
    last = mach_append(last, mach_gen(M_MOV, (struct mach_oprd){REG, .oprd.reg=RDI}, make_disp_oprd(RAX, 8))); // move to 2nd member
    last = mach_append(last, mach_gen_mr(M_MOV, (struct addr){R_PARAM, .u.offset=16}, RDI)); // get 3rd arg
    last = mach_append(last, mach_gen(M_MOV, (struct mach_oprd){REG, .oprd.reg=RDI}, make_disp_oprd(RAX, 16))); // move to 3rd member
    last = mach_append(last, mach_gen_r(M_POP, RBP)); // cleanup
    last = mach_append(last, mach_gen_emp(M_RET)); // return (ptr is in rax)
    return last;
}

// create the Array constructor
struct mach_instr* append_Array(struct mach_instr* code) {
    struct mach_instr* last = mach_append(code, mach_gen_l(M_LAB, "p_Array"));
    last = mach_append(last, mach_gen_r(M_PUSH, RBP));
    last = mach_append(last, mach_gen_rr(M_MOV, RSP, RBP));
    last = mach_append(last, mach_gen_mr(M_MOV, (struct addr){R_PARAM, .u.offset=0}, reg_args[0])); // get size
    last = mach_append(last, mach_gen_r(M_INC, reg_args[0])); // inc to account for size member
    last = mach_append(last, mach_gen_ir(M_SHL, 3, reg_args[0])); // multiply by 8 to get full size to allocate
    last = mach_append(last, mach_gen_l(M_CALL, "malloc")); // allocate space
    last = mach_append(last, mach_gen_mr(M_MOV, (struct addr){R_PARAM, .u.offset=0}, RDI)); // get size again
    last = mach_append(last, mach_gen(M_MOV, (struct mach_oprd){REG, .oprd.reg=RDI}, make_disp_oprd(RAX, 0))); // move to 1st member
    last = mach_append(last, mach_gen_r(M_POP, RBP)); // cleanup
    last = mach_append(last, mach_gen_emp(M_RET)); // return (ptr is in rax)
    return last;
}

/**
    Recursively generates machine code from tac
 */
struct mach_instr* generate_machine_code_rec(struct instr* tac) {
    char labname[32];
    struct mach_instr* code = NULL;
    struct mach_instr* last = NULL;

    if (tac == NULL) {
        // add builtins
        code = mach_gen_l(M_JMP, "run_prog"); // jump to main call
        last = append_println(code);
        last = append_IntRange(last);
        last = append_Array(last);

        // call main (actually run the program)
        last = mach_append(last, mach_gen_l(M_LAB, "run_prog"));
        last = mach_append(last, mach_gen_l(M_CALL, "p_main"));

        // restore stack
        last = mach_append(last, mach_gen_l(M_LAB, "teardown_prog"));
        last = mach_append(last, mach_gen_ir(M_ADD, localcounter * 8, RSP));
        last = mach_append(last, mach_gen_r(M_POP, RBP));

        // Exit
        last = mach_append(last, mach_gen_ir(M_MOV, 0, RDI));
        last = mach_append(last, mach_gen_l(M_CALL, "exit"));
        return code;
    }

    // generate machine code based on tac instruction
    switch(tac->opcode) {
        // TODO: case for each tac instruction
        case O_ADD:
            code = mach_gen_mr(M_MOV, tac->src1, RAX);  // move operand 1 into rax
            last = mach_append(code, mach_gen_mr(M_MOV, tac->src2, RDX));   // move operand 2 into rdx
            last = mach_append(last, mach_gen_rr(M_ADD, RDX, RAX)); // add rdx into rax
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->dest));   // move rax into destination
            break;
        case O_SUB:
            code = mach_gen_mr(M_MOV, tac->src1, RAX);  // move operand 1 into rax
            last = mach_append(code, mach_gen_mr(M_MOV, tac->src2, RDX));   // move operand 2 into rdx
            last = mach_append(last, mach_gen_rr(M_SUB, RDX, RAX)); // sub rdx into rax
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->dest));   // move rax into destination
            break;
        case O_INC:
            code = mach_gen_mr(M_MOV, tac->src1, RAX);  // move operand into rax
            last = mach_append(last, mach_gen_r(M_INC, RAX)); // increment rax
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->dest));   // move rax into destination
            break;
        case O_DEC:
            code = mach_gen_mr(M_MOV, tac->src1, RAX);  // move operand into rax
            last = mach_append(last, mach_gen_r(M_DEC, RAX)); // decrement rax
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->dest));   // move rax into destination
            break;
        case O_NEG:
            code = mach_gen_mr(M_MOV, tac->src1, RAX);  // move operand into rax
            last = mach_append(last, mach_gen_r(M_NEG, RAX)); // negate rax
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->dest));   // move rax into destination
            break;
        case O_MUL:
            code = mach_gen_mr(M_MOV, tac->src1, RAX);  // move operand 1 into rax
            last = mach_append(code, mach_gen_mr(M_MOV, tac->src2, RDX));   // move operand 2 into rdx
            last = mach_append(last, mach_gen_r(M_IMUL, RDX)); // multiply rdx into rax
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->dest));   // move rax into destination (loses any overflow)
            break;
        case O_DIV:
            code = mach_gen_mr(M_MOV, tac->src1, RAX);  // move operand 1 into rax
            last = mach_append(code, mach_gen_mr(M_MOV, tac->src2, RDI));   // move operand 2 into rdi
            last = mach_append(code, mach_gen_emp(M_CQO));     // sign extend rax into rdx
            last = mach_append(last, mach_gen_r(M_IDIV, RDI)); // divide rax by rdi
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->dest));   // move rax (quotient) into destination
            break;
        case O_MOD:
            code = mach_gen_mr(M_MOV, tac->src1, RAX);  // move operand 1 into rax
            last = mach_append(code, mach_gen_mr(M_MOV, tac->src2, RDI));   // move operand 2 into rdi
            last = mach_append(code, mach_gen_emp(M_CQO));     // sign extend rax into rdx
            last = mach_append(last, mach_gen_r(M_IDIV, RDI)); // divide rax by rdi
            last = mach_append(last, mach_gen_rm(M_MOV, RDX, tac->dest));   // move rdx (remainder) into destination
            break;
        // note: using bitwise operations for boolean bc we are representing true, false as exactly 1, 0 respectively
        case O_DISJ:
            code = mach_gen_mr(M_MOV, tac->src1, RAX);  // move operand 1 into rax
            last = mach_append(code, mach_gen_mr(M_MOV, tac->src2, RDX));   // move operand 2 into rdx
            last = mach_append(last, mach_gen_rr(M_OR, RDX, RAX)); // bitwise or
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->dest));   // move rax into destination
            break;
        case O_CONJ:
            code = mach_gen_mr(M_MOV, tac->src1, RAX);  // move operand 1 into rax
            last = mach_append(code, mach_gen_mr(M_MOV, tac->src2, RDX));   // move operand 2 into rdx
            last = mach_append(last, mach_gen_rr(M_AND, RDX, RAX)); // bitwise and
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->dest));   // move rax into destination
            break;
        case O_NOT:
            code = mach_gen_mr(M_MOV, tac->src1, RAX);  // move operand 1 into rax
            last = mach_append(last, mach_gen_ir(M_XOR, 1, RAX)); // bitwise xor with 1
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->dest));   // move rax into destination
            break;
        case O_CLT: case O_CLE: case O_CGT: case O_CGE: case O_CEQ: case O_CNE:
            code = mach_gen_mr(M_MOV, tac->src1, RDX);  // move operand 1 into rdx
            last = mach_append(code, mach_gen_mr(M_MOV, tac->src2, RDI));   // move operand 2 into rdi
            last = mach_append(last, mach_gen_rr(M_SUB, RAX, RAX));     // clear rax for set
            last = mach_append(last, mach_gen_rr(M_CMP, RDI, RDX));     // compare op1 - op2
            last = mach_append(last, mach_gen_r(get_set_op(tac->opcode), AL)); // set al if cmp true
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->dest));   // move rax into destination
            break;
        case O_JLT: case O_JLE: case O_JGT: case O_JGE: case O_JEQ: case O_JNE:
            code = mach_gen_mr(M_MOV, tac->src1, RDX);  // move operand 1 into rax
            last = mach_append(code, mach_gen_mr(M_MOV, tac->src2, RDI));   // move operand 2 into rax
            last = mach_append(last, mach_gen_rr(M_CMP, RDI, RDX));     // compare op1 - op2
            last = mach_append(last, mach_gen_m(get_jmp_op(tac->opcode), tac->dest)); // do correct jump op
            break;
        case O_ASN:
            code = mach_gen_mr(M_MOV, tac->src1, RAX);          // move value into rax
            last = mach_append(code, mach_gen_rm(M_MOV, RAX, tac->dest));    // move rax into var
            break;
        case O_ADDR:
            code = mach_gen_mr(M_LEA, tac->src1, RAX);
            last = mach_append(code, mach_gen_rm(M_MOV, RAX, tac->dest));
            break;
        case O_IND:
            code = mach_gen_mr(M_MOV, tac->src2, RAX); // index
            last = mach_append(code, mach_gen_mr(M_MOV, tac->src1, RDX)); // address of object/array
            last = mach_append(last, mach_gen(M_MOV, make_index_oprd(RDX, RAX), (struct mach_oprd){REG, .oprd.reg=RAX}));
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->dest));
            break;
        case O_ALC:
            code = mach_gen_mr(M_MOV, tac->src1, reg_args[0]); // size is argument
            last = mach_append(code, mach_gen_l(M_CALL, "malloc"));
            last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->src2)); // move resulting ptr into dest
            break;
        case O_GOTO:
            code = mach_gen_m(M_JMP, tac->dest);
            last = code;
            break;
        case O_JIF:
            code = mach_gen_mr(M_MOV, tac->dest, RAX);
            last = mach_append(code, mach_gen_ir(M_CMP, 1, RAX));
            last = mach_append(last, mach_gen_m(M_JE, tac->src1));
            break;
        case O_JNIF:
            code = mach_gen_mr(M_MOV, tac->dest, RAX);
            last = mach_append(code, mach_gen_ir(M_CMP, 1, RAX));
            last = mach_append(last, mach_gen_m(M_JNE, tac->src1));
            break;
        case O_CALL:
            code = mach_gen_m(M_CALL, tac->dest);  // call function
            last = code;
            // "pop" parameters
            if (tac->src2.region != R_NONE) {
                last = mach_append(last, mach_gen_rm(M_MOV, RAX, tac->src2));
            }
            last = mach_append(last, mach_gen_ir(M_ADD, paramspace, RSP));
            paramspace = 0;
            break;
        case D_LABEL:
            code = mach_gen_m(M_LAB, tac->dest);
            last = code;
            break;
        case O_PARM:
            code = mach_gen_mr(M_MOV, tac->dest, RAX);
            last = mach_append(code, mach_gen_r(M_PUSH, RAX));
            paramspace += 8;
            break;
        case D_PROC:
            procname = tac->dest.u.name;
            sprintf(labname, "%s_end", procname);
            code = mach_gen_l(M_JMP, labname);
            last = mach_append(code, mach_gen_m(M_LAB, tac->dest));
            // shift stack frame
            localspace = tac->src2.u.value * WORDSIZE;
            int locparamspace = tac->src1.u.value * WORDSIZE;
            if ((localspace + locparamspace) % 16 != 0) localspace += WORDSIZE;
            last = mach_append(last, mach_gen_r(M_PUSH, RBP));
            last = mach_append(last, mach_gen_rr(M_MOV, RSP, RBP));
            last = mach_append(last, mach_gen_ir(M_SUB, localspace, RSP));
            break;
        case O_RET:
            if (tac->dest.region != R_NONE) {
                code = mach_gen_mr(M_MOV, tac->dest, RAX);
            }
            sprintf(labname, "%s_cleanup", procname);
            last = mach_append(code, mach_gen_l(M_JMP, labname));
            if (code == NULL) code = last;
            break;
        case D_END:
            // param cleanup label
            sprintf(labname, "%s_cleanup", procname);
            code = mach_gen_l(M_LAB, labname);
            // reset stack frame
            last = mach_append(code, mach_gen_ir(M_ADD, localspace, RSP));
            last = mach_append(last, mach_gen_r(M_POP, RBP));
            last = mach_append(last, mach_gen_emp(M_RET));
            sprintf(labname, "%s_end", procname);
            last = mach_append(last, mach_gen_l(M_LAB, labname));
            localspace = localcounter * 8;
            paramspace = 0;
            break;
    }

    // recurse on next
    struct mach_instr* next = generate_machine_code_rec(tac->next);
    if (last == NULL) return next;

    last->next = next;

    return code;
}

struct mach_instr* generate_machine_code(struct instr* tac) {
    struct mach_instr* code = mach_gen(M_PUSH, (struct mach_oprd){REG, .oprd.reg=RBP}, (struct mach_oprd){EMP});
    code->next = mach_gen_rr(M_MOV, RSP, RBP);
    code->next->next = mach_gen_ir(M_SUB, localcounter * 8, RSP);
    code->next->next->next = generate_machine_code_rec(tac);
    return code;
}

void print_string_data(FILE* file) {
    fprintf(file, "    string_data:\n        .ascii \"");

    int bytes = 0;
    for (unsigned i = 0; i < strcounter; i++) {
        int j = 0;
        while (constStrings[i][j] != 0) {
            if (bytes == 16) {
                fprintf(file, "\"\n        .ascii \"");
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
            fprintf(file, "\"\n        .ascii \"");
            bytes = 0;
        }
        fprintf(file, "\\000");
        bytes++;
    }
    fprintf(file, "\"\n");
}

void print_oprd(FILE* file, struct mach_oprd oprd) {
    switch(oprd.type) {
        case REG:
            fprintf(file, "%%%s", reg_names[oprd.oprd.reg]);
            break;
        case IMM:
            fprintf(file, "$%d", oprd.oprd.imm);
            break;
        case IND:
            fprintf(file, "%d", oprd.oprd.ind.disp);
            if (oprd.oprd.ind.dispGlobal != NULL) {
                fprintf(file, "+%s", oprd.oprd.ind.dispGlobal);
            }
            fprintf(file, "(%%%s", reg_names[oprd.oprd.ind.base]);
            if (oprd.oprd.ind.index >= 0) {
                fprintf(file, ", %%%s", reg_names[oprd.oprd.ind.index]);
                if (oprd.oprd.ind.scale != 1) {
                    fprintf(file, ", %d", oprd.oprd.ind.scale);
                }
            }
            fprintf(file, ")");
            break;
        case LAB:
            fprintf(file, "%s", oprd.oprd.name);
            break;
    }
}

void print_mach_instr(FILE* file, struct mach_instr* instr) {
    if (instr->op == M_LAB) {
        print_oprd(file, instr->src);
        fprintf(file, ":\n");
        return;
    }
    fprintf(file, "    %s ", op_names[instr->op]);
    if (instr->src.type != EMP) {
        print_oprd(file, instr->src);
        if (instr->dest.type != EMP) fprintf(file, ", ");
    }
    if (instr->dest.type != EMP) {
        print_oprd(file, instr->dest);
    }
    fprintf(file, "\n");
}

void print_machine_code(FILE* file, struct mach_instr* code) {
    fprintf(file,".section .note.GNU-stack,\"\",@progbits    # removes warning\n\n");
    fprintf(file, ".section .data\n");
    fprintf(file, "    .comm global_data, %d    # space for global variables\n", globalcounter * WORDSIZE);
    print_string_data(file);
    fprintf(file, "\n.section .text\n");
    fprintf(file, "    .globl main\n\n");
    fprintf(file, "main:\n");

    while (code != NULL) {
        print_mach_instr(file, code);
        code = code->next;
    }
}

void free_machine_code(struct mach_instr* code) {
    while (code != NULL) {
        struct mach_instr* next = code->next;
        free(code);
        code = next;
    }
}
