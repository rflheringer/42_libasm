section .text
    global _ft_strlen

_ft_strlen:
    xor rax, -1

.loop:
    inc rax
    cmp rax [rdi + rax], 0
    jne .loop
    ret

