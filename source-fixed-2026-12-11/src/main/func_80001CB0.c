#include "common.h"

extern f32 D_8006C0F8[];
extern f32 D_8006C10C[];

void func_80001CB0(u8 *arg0, s32 *arg1)
{
    s32 flags;
    s32 idx;
    f32 v;

    flags = *(s32 *)(arg0 + 0x1E8) | *(s32 *)(arg0 + 0x250);
    if (arg1[3] == 0) {
        arg1[3] = 1;
    }
    if (flags & 0xC0000000) {
        idx = arg1[3];
        v = *(f32 *)(arg0 + 0xD4);
        if (idx < 4 && D_8006C0F8[idx] < v) {
            arg1[3] = idx + 1;
            *(s32 *)arg0 |= 0x2000;
        }
        if (arg1[3] >= 2 && v < D_8006C10C[arg1[3]]) {
            arg1[3] = arg1[3] - 1;
            *(s32 *)arg0 |= 0x400;
        }
        if (*(f32 *)(arg0 + 0xE8) < 4.0f && *(f32 *)(arg0 + 0xE0) < 8.0f) {
            idx = arg1[3];
            if (idx >= 2) {
                arg1[3] = idx - 1;
                *(s32 *)arg0 |= 0x400;
            }
        }
    }
}
