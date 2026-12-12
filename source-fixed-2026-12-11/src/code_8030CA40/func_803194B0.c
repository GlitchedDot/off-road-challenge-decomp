#include "common.h"

typedef struct { u8 b[0x11]; } Blob17;

extern u8 D_803221D8[];
extern u8 D_803221EC[];
extern u8 D_80322200[];
extern u8 D_80322214[];

void func_803194B0(u8 *dst, s32 sel) {
    Blob17 *d = (Blob17 *)dst;

    switch (sel) {
    case 0:
        *d = *(Blob17 *)D_803221D8;
        ASM_NOP_R(d);
        break;
    case 1:
        *d = *(Blob17 *)D_803221EC;
        ASM_NOP_R(d);
        break;
    case 2:
        *d = *(Blob17 *)D_80322200;
        ASM_NOP_R(d);
        break;
    case 3:
        *d = *(Blob17 *)D_80322214;
        break;
    }
}
