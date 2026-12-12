#include "common.h"

extern s32 D_801038AC;
extern s32 D_800969B4;
extern s32 D_80090488;
extern s32 D_8012C494;
extern s32 D_80103A18;
extern s32 D_8012C504;

void func_80043C08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    D_801038AC = arg0;
    D_800969B4 = arg1;
    D_80090488 = arg2;
    D_8012C494 = arg3;
    D_80103A18 = arg4;
    D_8012C504 = arg5;
    ASM_NOP();
}
