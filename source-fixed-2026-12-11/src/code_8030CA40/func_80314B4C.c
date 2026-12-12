#include "common.h"

extern u8 D_80097184[];
extern s32 D_8009635C[];
extern s32 D_800903A0[];
extern s32 D_80097168[];
extern s32 D_80322C10;
extern s32 D_800D52E4[];
extern s32 D_80103B78[];

void func_80314B4C(void) {
    D_80097184[4] = 0x27;
    D_80097184[5] = 0x27;
    D_80097184[6] = 0x27;
    D_8009635C[1] = 0xF;
    D_800903A0[5] = 0x13;
    D_80097168[2] = 0x13;
    D_80322C10 = 4;
    D_800D52E4[9] = 0;
    D_80103B78[1] = 0x64;
    ASM_NOP();
}
