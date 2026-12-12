#include "common.h"

extern s32 D_80081844;
extern s32 D_800971DC;

void func_80047594(void) {
    REG_F32_F2(k);
    REG_F32_F0(v);

    k = 255.0f;
    ASM_NOP_F(k);
    v = (f32)D_80081844 * k;
    v = v / 10.0f;
    D_800971DC = (s32)v;
    ASM_NOP();
}
