# os.S: the few things that take no C
        .text
        .globl os_on_stack
os_on_stack:                            # rcx the stack's top, rdx a function of the runtime's
        pushq   %rbp
        movq    %rsp, %rbp
        subq    $16, %rcx
        andq    $-16, %rcx
        movq    %rcx, %rsp
        pushq   %rdi
        pushq   %rsi
        callq   *%rdx
        popq    %rsi
        popq    %rdi
        movq    %rbp, %rsp
        popq    %rbp
        ret
# the game's own setjmp and longjmp, with Linux's calling convention
        .globl os_setjmp
os_setjmp:
        movq    %rbx, (%rdi)
        movq    %rbp, 8(%rdi)
        movq    %r12, 16(%rdi)
        movq    %r13, 24(%rdi)
        movq    %r14, 32(%rdi)
        movq    %r15, 40(%rdi)
        leaq    8(%rsp), %rax
        movq    %rax, 48(%rdi)
        movq    (%rsp), %rax
        movq    %rax, 56(%rdi)
        xorl    %eax, %eax
        ret
        .globl os_longjmp
os_longjmp:
        movl    %esi, %eax
        testl   %eax, %eax
        jne     1f
        incl    %eax
1:      movq    (%rdi), %rbx
        movq    8(%rdi), %rbp
        movq    16(%rdi), %r12
        movq    24(%rdi), %r13
        movq    32(%rdi), %r14
        movq    40(%rdi), %r15
        movq    48(%rdi), %rsp
        jmpq    *56(%rdi)
# what a compiler calls by itself, for the game's block
        .globl os_memset
os_memset:
        movq    %rdi, %r8
        movl    %esi, %eax
        movq    %rdx, %rcx
        rep stosb
        movq    %r8, %rax
        ret
        .globl os_memmove, os_memcpy
os_memmove:
        movq    %rdi, %rax
        subq    %rsi, %rax
        cmpq    %rdx, %rax
        jae     os_memcpy
        movq    %rdi, %rax              # the end first: they overlap
        movq    %rdx, %rcx
        leaq    -1(%rdi,%rdx), %rdi
        leaq    -1(%rsi,%rdx), %rsi
        std
        rep movsb
        cld
        ret
os_memcpy:
        movq    %rdi, %rax
        movq    %rdx, %rcx
        rep movsb
        ret
# sh4.c asks where it was called from: nothing to say here
        .globl backtrace, backtrace_symbols_fd
backtrace:
backtrace_symbols_fd:
        xorl    %eax, %eax
        ret
