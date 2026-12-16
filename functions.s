;
; strlen( eax = address ) --> length 
;
strlen:
    push    ebx
    mov     ebx, eax

nextchar:
    cmp     byte [eax], 0
    jz      finished
    inc     eax
    jmp     nextchar

finished:
    sub     eax, ebx    ; eax = eax - ebx
    pop     ebx
    ret

;
; print( eax = address )
;
print:
    ; save registers (ecx conflict in args.s caused bug)
    push    eax
    push    ebx
    push    ecx
    push    edx

    mov     ecx, eax    ; buf
    call    strlen

    mov     edx, eax    ; count
    mov     eax, 4      ; SYSCALL write (kernel opcode 4)
    mov     ebx, 1      ; fd (stdout)
    int     80h

    ; restore registers
    pop     edx
    pop     ecx
    pop     ebx
    pop     eax
  
    ret

;
; println( eax = address )
;
println:
    ; save
    push    eax

    call    print

    push    0Ah 

    mov     eax, esp ; argument for `print` goes into eax
    call    print
    
    ; free stack
    pop     eax
    ; restore
    pop     eax

    ret

; 
; itoa( eax = number )
; 
itoa:
    ; to stop printing when we reach 0
    push 0

division:
    mov     esi, 10
    idiv    esi         ; eax <- quotient, edx <- remainder

    ; push remainder
    ; if q > 10, divide it again
    ; else push remainder, then push quotient
    ; then print what's on the stack
    add     edx, 48
    push    edx
    xor     edx, edx

    cmp     eax, 10
    jg      division

    add     eax, 48
    push    eax

    mov     eax, esp

printLoop: 
    call    print
    ; moving in 4 byte increments: there must be a better way
    add     eax, 4

    cmp     byte [eax], 0
    jz      done
    jmp     printLoop

done:
    call    quit

    ret

; 
; atoi( eax = address ) -> ebx = number
; 
atoi:
    ret

;------------------------------------------
; void exit()
; Exit program and restore resources
quit:
    mov     ebx, 0
    mov     eax, 1
    int     80h
    ret