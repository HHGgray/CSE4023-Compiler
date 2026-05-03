#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "machine.h"
#include "tac.h"

extern void* safe_alloc(size_t);
extern void failCodeGen();

// track which registers are used (rbx, rbp, rsp, rip always used)
int reg_used[] = {0, 1, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1};
int paramspace;
int localspace;

/**
    Allocates a new machine code instruction & sets its values
 */
struct mach_instr *mach_gen(int op, struct mach_oprd dest, struct mach_oprd src)
{
    struct mach_instr* in = safe_alloc(sizeof (struct instr));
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
        return a.u.offset;
    }
    else if (a.region == R_LOCAL) {
        return a.u.offset + paramspace;
    }
    else if (a.region == R_TEMP) {
        return a.u.offset + paramspace + localspace;
    }
    else {
        return 0;
    }
}

struct mach_oprd get_oprd_from_addr(struct addr a) {
    struct mach_oprd operand;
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
    }
    return operand;
}

/**
    Recursively generates machine code from tac
 */
struct mach_instr* generate_machine_code(struct instr* tac) {
    if (tac == NULL) return NULL;

    // process this instruction
    struct mach_instr* code = NULL;
    struct mach_instr* last = NULL;

    // generate machine code based on tac instruction
    switch(tac->opcode) {
        // TODO: case for each tac instruction
        case O_ADD:
            // move operand 1 into rax
            code = mach_gen(M_MOV, (struct mach_oprd){REG, .oprd.reg=RAX}, get_oprd_from_addr(tac->src1));
            // move operand 2 into rdx
            code->next = mach_gen(M_MOV, (struct mach_oprd){REG, .oprd.reg=RDX}, get_oprd_from_addr(tac->src2));
            last = code->next;
            // add rdx into rax
            last->next = mach_gen(M_ADD, (struct mach_oprd){REG, .oprd.reg=RAX}, (struct mach_oprd){REG, .oprd.reg=RDX});
            last = last->next;
            // move rax into destination
            last->next = mach_gen(M_MOV, (struct mach_oprd){REG, .oprd.reg=RAX}, get_oprd_from_addr(tac->dest));
            break;
    }

    // recurse on next
    if (last == NULL) return NULL;
    
    last->next = generate_machine_code(tac->next);

    return code;
}