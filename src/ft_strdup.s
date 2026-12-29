section .text
global ft_strdup
extern ft_strcp
extern ft_strlen
extern malloc

ft_strdup:
    push rdi
    call ft_strlen
    mov rdi, rax
    inc rdi
    call malloc wrt ..plt
    text rax, rax
    je .erro
    mov rdi, rax
    pop rsi
    call ft_strcp
    ret

.erro:
    pop rdi
    ret

section .note.GNU-stack noalloc noexec nowrite progbits