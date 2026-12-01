; Module 3 - Level map
; Each number represents one 16x16 tile.
; Each row has 60 tiles, divided into 3 groups of 20.

level_map_original:

    ; Row 0 - HUD area
    times 60 db 0

    ; Row 1 - Sky
    times 60 db 0

    ; Row 2 - Flag starts
    times 56 db 0
    db 12
    times 3 db 0

    ; Row 3
    times 56 db 0
    db 12
    times 3 db 0

    ; Row 4 - Coins and flag
    times 20 db 0
    times 5 db 0
    db 11, 0, 11
    times 12 db 0
    times 7 db 0
    db 11, 11
    times 7 db 0
    db 12
    times 3 db 0

    ; Row 5 - More coins and question blocks
    db 0,0,0,0,0,0,0,0,0,0
    db 0,0,0,11,11,0,11,11,0,0
    times 18 db 0
    db 11,11
    db 0,0,4,0,0,0,3,0,0,0
    db 0,0,0,0,0,0,12,0,0,0

    ; Row 6 - Bricks and question blocks
    db 0,0,0,0,0,4,0,2,2,2
    db 0,3,0,0,0,0,0,0,0,0
    db 0,0,0,0,0,0,3,0,0,2
    db 2,2,0,11,11,0,0,0,0,0
    db 0,0,0,0,0,0,0,0,0,0
    db 0,0,0,0,10,0,12,0,0,0

    ; Row 7 - Coins, pipe and stairs
    db 0,0,0,11,11,0,0,0,0,0
    times 35 db 0
    db 0,0,0,6,7,0,0,0,0,0
    db 0,0,0,10,10,0,12,0,0,0

    ; Row 8 - Pipe tops and stairs
    times 20 db 0
    db 0,0,6,7
    times 16 db 0
    db 0,0,0,8,9,0,0,0,0,0
    db 0,0,10,10,10,0,12,0,0,0

    ; Row 9 - Pipe bodies and stairs
    times 20 db 0
    db 0,0,8,9
    times 16 db 0
    db 0,0,0,8,9,0,0,0,0,0
    db 0,10,10,10,10,0,1,0,0,0

    ; Row 10 - Ground with two pits
    times 15 db 1
    times 3 db 0
    times 17 db 1
    times 3 db 0
    times 22 db 1

    ; Row 11 - Ground with same pits
    times 15 db 1
    times 3 db 0
    times 17 db 1
    times 3 db 0
    times 22 db 1

level_map_end:

; Working map changes when coins and blocks are used.
level_map_working:
    times 720 db 0

; GetTile
; Reads a tile using pixel coordinates.
; Inputs: x and y through the stack.
; Output: AL = tile code.
; Changes: AX only.

GetTile:
    push bp
    mov bp, sp

    push bx
    push dx

    mov ax, [bp+4]
    cmp ax, 960
    jae .outside

    mov ax, [bp+6]
    cmp ax, 192
    jae .outside

    shr ax, 4
    mov bx, 60
    mul bx

    mov bx, [bp+4]
    shr bx, 4
    add bx, ax

    xor ax, ax
    mov al, [level_map_working+bx]
    jmp .done

.outside:
    xor ax, ax

.done:
    pop dx
    pop bx
    pop bp
    ret 4


; ResetMap
; Restores all tiles from the original map.
; Inputs: none.
; Output: working map is restored.
; Changes: none.

ResetMap:
    push ax
    push cx
    push si
    push di
    push es

    push ds
    pop es

    mov si, level_map_original
    mov di, level_map_working
    mov cx, 720

    cld
    rep movsb

    pop es
    pop di
    pop si
    pop cx
    pop ax
    ret
