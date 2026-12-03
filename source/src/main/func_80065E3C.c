#include "common.h"

extern s32 func_80062D10(void *);

u32 *func_80065E3C(u8 *arg0, u16 arg1, s32 arg2, u32 *arg3) {
    u32 *p;
    u32 hi;
    u32 lo;

    arg3[0] = arg1 | 0x08000000;
    arg3[1] = ((u32)arg1 << 16) | ((arg2 << 1) & 0xFFFF);
    arg3[2] = 0x0B000020;
    arg3[3] = func_80062D10(arg0 + 8);
    hi = (u32)*(u8 *)(arg0 + 0x2F) << 16;
    lo = *(u16 *)(arg0 + 2) | 0x0E000000;
    arg3[4] = hi | lo;
    p = arg3 + 6;
    arg3[5] = func_80062D10(*(s32 *)(arg0 + 0x28));
    *(s32 *)(arg0 + 0x2C) = 0;
    return p;
}
