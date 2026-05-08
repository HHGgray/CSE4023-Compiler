.section .note.GNU-stack,"",@progbits    # removes warning

.section .data
    .comm global_data, 16    # space for global variables
    string_data:
        .ascii "Hello, World!\012\000w"
        .ascii "owee\000"

.section .text
    .globl main

main:
    pushq %rbp
    movq %rsp, %rbp
    subq $16, %rsp
    movq $2, %rax
    movq $3, %rdx
    addq %rdx, %rax
    movq %rax, -8(%rbp)
    movq -8(%rbp), %rax
    movq %rax, 0+global_data(%rip)
    movq 0+global_data(%rip), %rax
    movq $4, %rdx
    imulq %rdx
    movq %rax, -16(%rbp)
    movq -16(%rbp), %rax
    movq %rax, 8+global_data(%rip)
    jmp p_foo_end
p_foo:
    pushq %rbp
    movq %rsp, %rbp
    subq $24, %rsp
    jmp p_foo_cleanup
p_foo_cleanup:
    addq $24, %rsp
    popq %rbp
    ret 
p_foo_end:
    jmp p_main_end
p_main:
    pushq %rbp
    movq %rsp, %rbp
    subq $80, %rsp
    movq $5, %rax
    pushq %rax
    call p_foo
    addq $8, %rsp
    movq -16(%rbp), %rax
    movq %rax, -8(%rbp)
    movq $3, %rax
    pushq %rax
    call p_Array
    addq $8, %rsp
    movq -32(%rbp), %rax
    movq %rax, -24(%rbp)
    leaq 0+string_data(%rip), %rax
    movq %rax, -40(%rbp)
    movq -40(%rbp), %rax
    movq %rax, -48(%rbp)
if3:
    movq -8(%rbp), %rdx
    movq $5, %rdi
    subq %rax, %rax
    cmpq %rdi, %rdx
    setle %al
    movq %rax, -56(%rbp)
    movq -56(%rbp), %rax
    cmpq $1, %rax
    je else7
    movq -48(%rbp), %rax
    pushq %rax
    call p_println
    addq $8, %rsp
    jmp endofprog
else7:
    leaq 15+string_data(%rip), %rax
    movq %rax, -72(%rbp)
    movq -72(%rbp), %rax
    pushq %rax
    call p_println
    addq $8, %rsp
endofprog:
p_main_cleanup:
    addq $80, %rsp
    popq %rbp
    ret 
p_main_end:
    jmp run_prog
p_println:
    pushq %rbp
    movq %rsp, %rbp
    subq %rax, %rax
    movq 16(%rbp), %rdi
    call printf
    popq %rbp
    ret 
p_IntRange:
    pushq %rbp
    movq %rsp, %rbp
    movq $24, %rdi
    call malloc
    movq 16(%rbp), %rdi
    movq %rdi, 0(%rax)
    movq 24(%rbp), %rdi
    movq %rdi, 8(%rax)
    movq 32(%rbp), %rdi
    movq %rdi, 16(%rax)
    popq %rbp
    ret 
p_Array:
    pushq %rbp
    movq %rsp, %rbp
    movq 16(%rbp), %rdi
    incq %rdi
    shlq $3, %rdi
    call malloc
    movq 16(%rbp), %rdi
    movq %rdi, 0(%rax)
    popq %rbp
    ret 
run_prog:
    call p_main
teardown_prog:
    addq $16, %rsp
    popq %rbp
    movq $0, %rdi
    call exit
