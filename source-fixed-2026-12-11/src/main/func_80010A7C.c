#include "common.h"

extern f32 D_80105EA8;

void func_80010A7C(void *arg0, void *arg1) {
    f32 v;
    f32 c;

    v = *(f32 *)((u8 *)arg0 + 0x7C);
    if (v < 0.0f) {
        c = 1.0f;
        ASM_NOP_F(c);
        if (-v > c) {
            goto mul0;
        }
        goto plain0;
    }
    if (v > 1.0f) {
mul0:
        *(f32 *)((u8 *)arg1 + 0) = *(f32 *)((u8 *)arg0 + 0x7C - 0xC) + D_80105EA8 * *(f32 *)((u8 *)arg0 + 0x7C);
    } else {
plain0:
        *(f32 *)((u8 *)arg1 + 0) = *(f32 *)((u8 *)arg0 + 0x7C - 0xC);
    }

    v = *(f32 *)((u8 *)arg0 + 0x80);
    if (v < 0.0f) {
        c = 1.0f;
        ASM_NOP_F(c);
        if (-v > c) {
            goto mul1;
        }
        goto plain1;
    }
    if (v > 1.0f) {
mul1:
        *(f32 *)((u8 *)arg1 + 4) = *(f32 *)((u8 *)arg0 + 0x80 - 0xC) + D_80105EA8 * *(f32 *)((u8 *)arg0 + 0x80);
    } else {
plain1:
        *(f32 *)((u8 *)arg1 + 4) = *(f32 *)((u8 *)arg0 + 0x80 - 0xC);
    }

    v = *(f32 *)((u8 *)arg0 + 0x84);
    if (v < 0.0f) {
        c = 1.0f;
        ASM_NOP_F(c);
        if (-v > c) {
            goto mul2;
        }
        goto plain2;
    }
    if (v > 1.0f) {
mul2:
        *(f32 *)((u8 *)arg1 + 8) = *(f32 *)((u8 *)arg0 + 0x84 - 0xC) + D_80105EA8 * *(f32 *)((u8 *)arg0 + 0x84);
    } else {
plain2:
        *(f32 *)((u8 *)arg1 + 8) = *(f32 *)((u8 *)arg0 + 0x84 - 0xC);
    }

}
