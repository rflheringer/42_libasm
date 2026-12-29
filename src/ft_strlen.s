section .text
    global ft_strlen

ft_strlen:
    xor rax, -1

.loop:
    inc rax
    cmp byte [rdi + rax], 0
    jne .loop
    ret

