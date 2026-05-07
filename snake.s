# functions that manage the snake

# this line prevents a loader warning
.section .note.GNU-stack,"",@progbits

.section .data
    # snake data is positions of snake, each 2 bytes (1 for row, 1 for col)
    .comm snake, 4096           # circular array queue, if >= size, wrap
    .comm snake_meta, 5              # head and tail offsets & facing dir
    # facing dir: 0 = right, 1 = up, 2 = left, 3 = down

.section .text
    .global placesnake
    .global movesnake
    .global rotatesnake

# void placesnake() places 3-length snake in middle facing right
placesnake:
    pushq %r13                      # make r13 available for snake address
    pushq %r12                      # make r12 available for queue pos
    movq $3, %r12                  # starting head offset 3
    # set snake data
    movq $snake, %r13               # address of snake queue
    movq $snake_meta, %rcx                # address of snake info
    movw $0, 2(%rcx)                 # set tail offset to 0
    movw %r12w, (%rcx)                # set head offset to 3

    movb $0, 4(%rcx)                # facing right (0)

    # place head
    movq $13, %rdi                  # middle row
    movq $40, %rsi                  # middle col
    movb %dil, (%r13, %r12, 2)       # update row in queue
    movb %sil, 1(%r13, %r12, 2)      # update col in queue
    movq $'O', %rdx                 # snake head
    call mvaddch                    # place snake head

    # place body
    decq %r12                       # move left by 1
    placesnake_loop:
        movq $13, %rdi              # same row
        movq %r12, %rsi             # queue pos iterating
        addq $37, %rsi              # lowest col is 37
        movb %dil, (%r13, %r12, 2)   # update row in queue
        movb %sil, 1(%r13, %r12, 2)  # update col in queue
        movq $'*', %rdx             # body char
        call mvaddch                # add to screen
        decq %r12                   # decrement queue pos
    
    placesnake_check:
        cmpq $0, %r12              # pos less than 0?
        jge placesnake_loop         # if not, loop
    
    call refresh                    # refresh screen

    popq %r12                       # restore r12
    popq %r13                       # restore r13
    ret

# void movesnake() moves the snake by 1 space in the direction it's facing
movesnake:
    # TODO: collision detection
    
    pushq %r12                      # make r12 available for snake info
    pushq %r13                      # make r13 available for snake queue ptr
    # make head into body
    movq $snake, %r13               # address of snake queue
    movq $snake_meta, %r8              # address of snake info
    xorq %r12, %r12                 # clear r12
    movw (%r8), %r12w                 # head offset
    xorq %rdi, %rdi                 # clear rdi
    movb (%r13, %r12, 2), %dil      # get head row
    xorq %rsi, %rsi                 # clear rsi
    movb 1(%r13, %r12, 2), %sil     # get head col
    pushq %r14                      # using r14 for head row
    pushq %r15                      # using r15 for head col
    movq %rdi, %r14                 # save head row
    movq %rsi, %r15                 # save head col

    # inc head offset
    incq %r12                   # increment head offset
    cmpq $2048, %r12                # is head offset >= 2048?
    jl nowrap                       # if so wrap
    
    # wrap queue
    subq $2048, %r12                # subtract 2048 to get new head offset

    nowrap:
    # update head offset in meta
    movq $snake_meta, %rcx          # address of snake info
    movw %r12w, (%rcx)              # update head offset

    # move head
    xorq %rax, %rax                 # clear rax
    movb 4(%rcx), %al               # get facing dir
    movq %r14, %rdi                 # old head row
    movq %r15, %rsi                 # old head col
    cmpq $0, %rax                   # facing right?
    je moveright
    cmpq $1, %rax                   # facing up?
    je moveup
    cmpq $2, %rax                   # facing left?
    je moveleft
    
    # move down:
        incb %dil                    # increment row
        jmp printnewhead

    moveright:
        incb %sil                   # increment col
        jmp printnewhead
    
    moveup:
        decb %dil                   # decrement row
        jmp printnewhead

    moveleft:
        decb %sil                   # decrement col

    printnewhead:
        movb %dil, (%r13, %r12, 2) # save head row to new head loc
        movb %sil, 1(%r13, %r12, 2) # save head col to new head loc

        # check for collisions
        call mvwinch                # check character at position
        cmpq $' ', %rax             # is a space?
        je contmove                 # if so continue
        cmpq $'@', %rax             # is an apple?
        je applecollision           # handle apple collision
        
        # otherwise failure
        movq $1, %rax               # returning 1 for fail
        jmp donemove                # go to end

    applecollision:
        # TODO: increase score by 1 and such

    contmove:
        xorq %rdi, %rdi             # clear rdi
        movb (%r13, %r12, 2), %dil  # get new head row again
        xorq %rsi, %rsi             # clear rsi
        movb 1(%r13, %r12, 2), %sil # get new head col again
        movq $'O', %rdx             # head character
        call mvaddch                # print head char at new head pos

        movq %r14, %rdi             # old head row
        movq %r15, %rsi             # old head col
        movq $'*', %rdx             # body character
        call mvaddch                # change old head pos to body char
    
    # remove tail
    movq $snake_meta, %rcx          # address of snake info
    movw 2(%rcx), %r12w             # tail offset
    xorq %rdi, %rdi                 # clear rdi
    movb (%r13, %r12, 2), %dil     # tail row
    xorq %rsi, %rsi                 # clear rsi
    movb 1(%r13, %r12, 2), %sil    # tail col
    movq $' ', %rdx                 # space char
    call mvaddch                    # put space at old tail

    # update tail offset
    incq %r12                   # inc tail offset
    cmpq $2048, %r12                # is tail offset >= 2048?
    jl nowraptail                   # if so wrap

    subq $2048, %r12                # wrap tail offset

    nowraptail:
    # update in snake meta
    movq $snake_meta, %rcx          # address of snake info
    movw %r12w, 2(%rcx)             # update tail offset

    call refresh                    # refresh the screen
    movq $0, %rax                   # returning 0

    donemove:
    # restore callee-saved registers
    popq %r15
    popq %r14
    popq %r13
    popq %r12

    ret

# bool rotatesnake(char c) changes the snake's facing direction based on character input
rotatesnake:
    # if 6 or k, face right
    cmpq $'6', %rdi
    je faceright
    cmpq $'k', %rdi
    je faceright

    # if 8 or i, face up
    cmpq $'8', %rdi
    je faceup
    cmpq $'i', %rdi
    je faceup

    # if 4 or j, face left
    cmpq $'4', %rdi
    je faceleft
    cmpq $'j', %rdi
    je faceleft

    # if 2 or m, face down
    cmpq $'2', %rdi
    je facedown
    cmpq $'m', %rdi
    je facedown

    # otherwise don't rotate
    jmp rotatedone

    faceright:
    movq $0, %rsi               # right = 0
    jmp rotatedata

    faceup:
    movq $1, %rsi               # up = 1
    jmp rotatedata

    faceleft:
    movq $2, %rsi               # left = 2
    jmp rotatedata

    facedown:
    movq $3, %rsi               # down = 3

    rotatedata:
    movq $snake_meta, %rcx      # snake info address
    movb %sil, 4(%rcx)          # change facing direction

    rotatedone:
    ret
