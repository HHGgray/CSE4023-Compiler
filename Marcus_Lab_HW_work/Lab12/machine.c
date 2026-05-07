#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "machine.h"
#include "tac.h"

extern void* safe_alloc(size_t);
extern char* cpy(char*);
extern void failCodeGen();

extern int strcounter;
extern char* constStrings[64];
extern int globalcounter;
extern int tempcounter;

// track which registers are used (rbx, rbp, rsp, rip always used)
int reg_used[] = {0, 1, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1};
int paramspace = 0;
int localspace = 0;

char* op_names[] = {"addq", "andq", "call", "cqo", "cmpq", "decq", "idivq", "imulq", "incq", "je", "jne", "jl", "jle", "jg", "jge", "jmp", "leaq", "movq", "movsxq", "movzxq",
                        "negq", "notq", "nop", "orq", "popq", "pushq", "ret", "sarq", "shlq", "shrq", "subq", "syscall", "testq", "xchgq", "xorq"};

char* reg_names[] = {"rax", "rbx", "rcx", "rdx", "rsi", "rdi", "rbp", "rsp", "r8", "r9", "r10", "r11", "r12", "r13", "r14", "r15", "rip"};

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

int get_disp_from_addr(struct addr a) {
    if (a.region == R_PARAM) {
        return -a.u.offset;
    }
    else if (a.region == R_LOCAL) {
        return -a.u.offset - paramspace;
    }
    else if (a.region == R_TEMP) {
        return -a.u.offset - paramspace - localspace;
    }
    else {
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
    }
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

/**
    Recursively generates machine code from tac
 */
struct mach_instr* generate_machine_code_rec(struct instr* tac) {

    struct mach_instr* code = NULL;
    struct mach_instr* last = NULL;

    if (tac == NULL) {
        // restore stack
        code = mach_gen(M_ADD, (struct mach_oprd){IMM, .oprd.imm=tempcounter * 8}, (struct mach_oprd){REG, .oprd.reg=RSP});
        code->next = mach_gen(M_POP, (struct mach_oprd){REG, .oprd.reg=RBP}, (struct mach_oprd){EMP});
        last = code->next;
        // Exit
        last->next = mach_gen(M_MOV, (struct mach_oprd){IMM, .oprd.imm = 0}, (struct mach_oprd){REG, .oprd.reg=RDI});
        last = last->next;
        last->next = mach_gen(M_CALL, (struct mach_oprd){LAB, .oprd.name=cpy("exit")}, (struct mach_oprd){EMP});
        return code;
    }

    // generate machine code based on tac instruction
    switch(tac->opcode) {
        // TODO: case for each tac instruction
        case O_ADD:
            // move operand 1 into rax
            code = mach_gen_mr(M_MOV, tac->src1, RAX);
            // move operand 2 into rdx
            code->next = mach_gen_mr(M_MOV, tac->src2, RDX);
            last = code->next;
            // add rdx into rax
            last->next = mach_gen_rr(M_ADD, RDX, RAX);
            last = last->next;
            // move rax into destination
            last->next = mach_gen_rm(M_MOV, RAX, tac->dest);
            break;
        case O_ASN:
            code = mach_gen_mr(M_MOV, tac->src2, RAX);          // move value into rax
            code->next = mach_gen_rm(M_MOV, RAX, tac->src1);    // move rax into var
            last = code->next;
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
    code->next->next = mach_gen(M_SUB, (struct mach_oprd){IMM, .oprd.imm=tempcounter * 8}, (struct mach_oprd){REG, .oprd.reg=RSP});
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
            if (oprd.oprd.ind.dispGlobal != NULL) {
                fprintf(file, "%s+", oprd.oprd.ind.dispGlobal);
            }
            fprintf(file, "%d(%s", oprd.oprd.ind.disp, reg_names[oprd.oprd.ind.base]);
            if (oprd.oprd.ind.index > 0) {
                fprintf(file, ", %s", reg_names[oprd.oprd.ind.index]);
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
    // get stack space for global temps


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
