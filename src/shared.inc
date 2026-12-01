; ==========================================
; shared.inc
; Shared variables for Super Mario Engine
; ==========================================

; Screen and level dimensions
SCREEN_W        equ 320
SCREEN_H        equ 200
TILE_SIZE       equ 16
LEVEL_W         equ 60
LEVEL_H         equ 12
LEVEL_PIXELS    equ 960
MAX_CAMERA      equ 640

; Tile codes
T_SKY           equ 0
T_GROUND        equ 1
T_BRICK         equ 2
T_COIN_BLOCK    equ 3
T_MUSH_BLOCK    equ 4
T_EMPTY         equ 5
T_PIPE_TL       equ 6
T_PIPE_TR       equ 7
T_PIPE_BL       equ 8
T_PIPE_BR       equ 9
T_STAIR         equ 10
T_COIN          equ 11
T_FLAG          equ 12

; Game states
S_TITLE         equ 0
S_PLAYING       equ 1
S_PAUSED        equ 2
S_DYING         equ 3
S_LIFE_LOST     equ 4
S_WIN           equ 5
S_COMPLETE      equ 6
S_GAME_OVER     equ 7
S_EXIT          equ 8

; Physics constants (8.8 fixed point)
WALK_ACC        equ 0020h
FRICTION        equ 0010h
WALK_MAX        equ 0180h
RUN_MAX         equ 0280h
GRAVITY         equ 0040h
JUMP_SPEED      equ 0FA80h
JUMP_CUT        equ 0FE00h
FALL_MAX        equ 0400h
STOMP_SPEED     equ 0FD00h
GOOMBA_SPEED    equ 0080h
KOOPA_SPEED     equ 00C0h
SHELL_SPEED     equ 0300h
MUSH_SPEED      equ 0100h

; Keyboard scan codes
KEY_LEFT_SCAN   equ 4Bh
KEY_RIGHT_SCAN  equ 4Dh
KEY_UP_SCAN     equ 48h
KEY_DOWN_SCAN   equ 50h
KEY_SPACE_SCAN  equ 39h
KEY_SHIFT_SCAN  equ 2Ah
KEY_P_SCAN      equ 19h
KEY_ENTER_SCAN  equ 1Ch
KEY_ESC_SCAN    equ 01h

; VGA colour indexes
COLOR_BLACK     equ 0
COLOR_BLUE      equ 1
COLOR_GREEN     equ 2
COLOR_RED       equ 4
COLOR_BROWN     equ 6
COLOR_LIGHTBLUE equ 9
COLOR_YELLOW    equ 14
COLOR_WHITE     equ 15

; Game limits
START_LIVES     equ 3
MAX_LIVES       equ 99
MAX_HP          equ 2
START_TIME      equ 300
MAX_SCORE       equ 999999
COINS_FOR_LIFE  equ 100
MAX_ENEMIES     equ 8

; Enemy record information
ENEMY_SIZE      equ 14
ENEMY_CAPACITY  equ 8
