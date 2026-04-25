.model small
.stack 100h

.data
    num1 dw 12               ; First number
    num2 dw 18               ; Second number
    lcm_result dw ?          ; Store LCM result
.code
main proc
    ; Initialize data segment
    mov ax, @data
    mov ds, ax

    ; Find max(num1, num2) as starting LCM candidate
    mov ax, num1
    mov bx, num2
    cmp ax, bx
    jge start_lcm     ; If num1 >= num2, start with num1
    mov ax, bx        ; Else, start with num2

start_lcm:
    mov cx, ax        ; LCM candidate starts from max(num1, num2)

find_lcm:
    mov dx, 0
    mov ax, cx
    div num1          ; Check if LCM candidate is divisible by num1
    cmp dx, 0
    jne next_number

    mov ax, cx
    mov dx, 0
    div num2          ; Check if LCM candidate is divisible by num2
    cmp dx, 0
    jne next_number

    mov lcm_result, cx ; If both conditions met, LCM is found

exit:
    mov ah, 4Ch
    int 21h

next_number:
    add cx, 1         ; Increment candidate
    jmp find_lcm      ; Repeat check

end main
