; pre-code signature
org 0x7C00
bits 16

; zeroing registers
mov ax, 0
mov ds, ax
mov es, ax
; setup stack
mov ss, ax
mov sp, 0x7C00

infinityLoop:
hlt
jmp infinityLoop

; post-code signature
times 510-($-$$) db 0
db 0x55
db 0xAA