section .text
    global ft_strcmp

ft_strcmp:
.loop:
    mov al, [rdi]
    mov dl, [rsi]
    cmp al, dl
    jne .notequal
    cmp al, 0
    je .done
    inc rdi
    inc rsi
    jmp .loop


.notequal:
    cmp al, dl
    ja .first_greater
    jb .second_greater

.done:
    xor rax, rax
    ret

.first_greater:
    mov rax, 1
    ret

.second_greater:
    or rax, -1
    ret