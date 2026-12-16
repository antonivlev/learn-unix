%include        'functions.s'

SECTION .data
msg     db      'Your name?', 0h                 ; 0Ah is newline char
msg1    db      'Whats up ', 0h

SECTION .bss
sinput:      resb    255

SECTION .text
global  _start

_start:
    mov     eax, msg
    call    println

    mov     eax, 3        ; SYSCALL read
    mov     ebx, 0        ; fd (stdin)
    mov     ecx, sinput   ; buf
    mov     edx, 255      ; count
    int     80h

    mov     eax, msg1
    call    print

    mov     eax, sinput
    call    print
stop:
    call    quit