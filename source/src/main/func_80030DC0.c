#include "common.h"

extern f32 D_8006D9A8;
extern s32 D_801037B8;
extern u8 D_801A9DC8[];

s32 func_80030DC0(u8 *arg0) {
    u32 tbl;
    s32 c;
    s32 sum;
    u8 b;
    f32 f;

    sum = 0;
    c = *arg0++ << 0x18;
    if (c != 0) {
        tbl = (u32) D_801A9DC8;
        do {
            ASM_NOP_R(c);
            b = *arg0++;
            f = D_8006D9A8 * (f32) (*(s32 *) ((*(s32 *) ((c >> 0x16) + tbl) * 8) + D_801037B8 + 4)) + 1.5f;
            c = b << 0x18;
            sum += (s32) f;
        } while (c != 0);
    }
    return sum;
}
