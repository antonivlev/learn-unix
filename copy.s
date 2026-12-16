; nasm -f elf32 copy.asm && i686-linux-gnu-ld -o copy copy.o && qemu-i386-static ./copy
section .data
    fname db  "./pooem.txt", 0

section .bss
    buf resb 64

section .text
global _start
_start:
    ; fd = open("poem.txt", O_WRONLY|O_CREAT|O_TRUNC, 0644)
    ; fd --> eax
    mov eax, 5
    mov ebx, fname
    mov ecx, 0      
    mov edx, 0o644      
    int 0x80

    ; read
    mov ebx, eax        ; fd
    mov eax, 3          ; read
    mov ecx, buf        ; buffer
    ; how to read the whole file, no matter how many bytes?
    mov edx, 4         ; count
    int 0x80            ; eax = bytes read (0 = EOF)

    mov edx, eax        ; echo it back: count = bytes read
    mov eax, 4          ; write
    mov ebx, 1          ; stdout
    int 0x80            ; ecx still points at buf

    mov eax, 1          ; exit(0)
    xor ebx, ebx
    int 0x80


; why it didn't work before!
; copy.asm opens poem.txt with flags 0x241:

; mov ecx, 0x241  ; O_WRONLY | O_CREAT | O_TRUNC
; O_TRUNC immediately reduces the file to zero bytes when open succeeds. The descriptor is also write-only, so the following read fails with EBADF.

; To read without modifying the file, it would need to be opened with O_RDONLY (ecx = 0). No files changed.