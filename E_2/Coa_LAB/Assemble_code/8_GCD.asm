.MODEL SMALL
.STACK 100H

.DATA
    num1 DW 36      ; First number
    num2 DW 60      ; Second number
    gcd_result DW ? ; Store GCD result

.CODE
MAIN PROC
    MOV AX, @DATA   ; Initialize data segment
    MOV DS, AX

    MOV AX, num1    ; Load first number into AX
    MOV BX, num2    ; Load second number into BX

    CALL GCD        ; Call GCD subroutine
    MOV gcd_result, AX  ; Store GCD result   
EXIT:   
    MOV AH, 4CH   ; Exit program
    INT 21H

MAIN ENDP

;----------------------------------------
; Subroutine to Find GCD using Euclidean Algorithm
; Input: AX = num1, BX = num2
; Output: AX = GCD(num1, num2)
;----------------------------------------
GCD PROC
GCD_LOOP:
    CMP BX, 0      ; If BX is 0, GCD is in AX
    JE GCD_DONE

    MOV DX, 0      ; Clear DX before division
    DIV BX         ; AX / BX, Quotient in AX, Remainder in DX
    MOV AX, BX     ; Move BX to AX
    MOV BX, DX     ; Move remainder to BX
    JMP GCD_LOOP   ; Repeat until remainder is 0

GCD_DONE:
    RET
GCD ENDP

END MAIN
