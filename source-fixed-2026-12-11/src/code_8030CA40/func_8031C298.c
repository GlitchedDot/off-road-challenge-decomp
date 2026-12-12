#include "common.h"

extern void *D_80100100;

void func_8031C298(void) {
    u8 *p = (u8 *)D_80100100;
    REG_F32_F2(neg);
    REG_F32_F0(one);
    REG_F32_F4(pos);

    ASM_DEP2(p, p);
    neg = -1500.0f;
    ASM_NOP_F(neg);
    one = 1.0f;
    ASM_NOP_F(one);
    pos = 1500.0f;
    ASM_NOP_F(pos);

    *(volatile s32 *)(p + 8) = 0;
    *(volatile s32 *)(p + 4) = 0;
    *(volatile s32 *)(p + 0) = 0;
    *(volatile s32 *)(p + 0x3C) = 0;
    *(volatile s32 *)(p + 0x40) = 0;
    *(volatile f32 *)(p + 0x44) = neg;
    *(volatile f32 *)(p + 0xC) = one;
    *(volatile s32 *)(p + 0x10) = 0;
    *(volatile s32 *)(p + 0x14) = 0;
    *(volatile s32 *)(p + 0x18) = 0;
    *(volatile s32 *)(p + 0x1C) = 0;
    *(volatile f32 *)(p + 0x20) = one;
    *(volatile s32 *)(p + 0x24) = 0;
    *(volatile s32 *)(p + 0x28) = 0;
    *(volatile s32 *)(p + 0x2C) = 0;
    *(volatile s32 *)(p + 0x30) = 0;
    *(volatile f32 *)(p + 0x34) = one;
    *(volatile f32 *)(p + 0x38) = pos;
}
