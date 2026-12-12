#include "common.h"

void func_8004B4CC(u8 *arg0, f32 arg1) {
    f32 k;
    f32 s;
    f32 x;
    f32 y;
    k = 0.1f;
    ASM_NOP();
    s = k * arg1;
    x = *(f32 *)(arg0 + 0x24);
    y = *(f32 *)(arg0 + 0x2C);
    *(f32 *)(arg0 + 0x24) = s * x + x;
    *(f32 *)(arg0 + 0x2C) = s * y + y;
}
