section .text
    global _ft_strcmp

_ft_strcmp:
    xor rax, rax

.loop:
    mov dl, byte [rdi + rax]
    mov dl, byte [rsi + rax]
    cmp dl, cl
    jne .diff
    test dl, cl
    je .diff
    inc rax
    je .loop

.diff:
    movzx eax, dl
    movzx ecx, cl
    sub eax, ecx
    ret