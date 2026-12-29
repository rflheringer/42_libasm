section .text
    global _ft_strcpy

_ft_strcpy:
    xor rax, rax

.loop:
    mov dl, byte [rsi + rax]
    mov byte [rdi + rax], dl
    cmp dl, 0
    je .done
    inc rax
    jmp .loop

.done:
    mov rax, rdi
    ret