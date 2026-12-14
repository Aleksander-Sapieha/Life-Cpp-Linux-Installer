section .text
global syscall0
global syscall1
global syscall2
global syscall3
global syscall4

; Syscall wrappers for 0 to 4 arguments

; long syscall0(long number)
syscall0:
    mov rax, rdi
    syscall
    ret

; long syscall1(long number, long a1)
syscall1:
    mov rax, rdi
    mov rdi, rsi
    syscall
    ret
; long syscall2(long number, long a1, long a2)
syscall2:
    mov rax, rdi
    mov rdi, rsi
    mov rsi, rdx
    syscall
    ret

; long syscall3(long number, long a1, long a2, long a3)
syscall3:
    mov rax, rdi
    mov rdi, rsi
    mov rsi, rdx
    mov rdx, rcx
    syscall
    ret

; long syscall4(long number, long a1, long a2, long a3, long a4)
syscall4:
    mov rax, rdi
    mov rdi, rsi
    mov rsi, rdx
    mov rdx, rcx
    mov r10, r8
    syscall
    ret