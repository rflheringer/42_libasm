section .text
    global _ft_strcmp

_ft_strcmp:
    xor rax, rax

.loop:
    mov dl, byte [rdi + rax]
    mov cl, byte [rsi + rax]
    cmp dl, cl
    jne .diff
    test dl, dl
    je .diff
    inc rax
    jmp .loop

.diff:
    movzx eax, dl
    movzx ecx, cl
    sub eax, ecx
    ret