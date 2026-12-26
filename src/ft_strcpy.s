section .text
    global _ft_strcpy

_ft_strcpy:
    xor rax, rax

.loop:
    move dl, byte [rdi + rax]      ; Lê o byte da string de origem
    move byte [rsi + rax], dl      ; Copia o byte lido para o destino
    cmp dl, 0
    je .done
    inc rax
    jmp .loop

.done:
    move rax, dl
    ret