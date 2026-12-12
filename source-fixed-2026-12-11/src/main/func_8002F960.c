#include "common.h"

extern s32 D_8006D9A0;
extern s32 D_8006D9A4;
extern f32 D_8006D9A8;
extern s32 D_800907C0;
extern s32 D_80096410;
extern s32 D_800D52E0;
extern s32 D_80100130;
extern s32 D_8010220C;
extern s32 D_801033E0;

void func_8002F960(void) {
    f32 one;

    one = 1.0f;
    ASM_NOP_F(one);
    D_800907C0 = 0x10800;
    D_8006D9A0 = 0;
    D_8006D9A4 = 0;
    D_800D52E0 = 0;
    D_80100130 = 1;
    D_801033E0 = 0;
    D_8010220C = 0;
    D_80096410 = 0;
    D_8006D9A8 = one;
    ASM_NOP();
}
