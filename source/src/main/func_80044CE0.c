#include "common.h"

extern u32 D_8007F95C;
extern s32 D_80102058;
extern s32 D_8010389C[];
extern u32 *D_8012C270[];

void func_80044CE0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 mask;
    u32 n;
    u32 v;
    u32 key;
    REG_S32_T1(p);
    s32 i;
    s32 t;
    s32 f;

loop:
    mask = D_8007F95C;
    for (;;) {
        n = *(u32 *)(arg0 + 4);
        if (n == 0) {
            return;
        }
        arg0 = (u8 *)n;
        v = *(u32 *)(arg0 + 0x14) & mask;
        n = *(u8 *)(arg0 + 0x19);
        if (v != 0) {
            continue;
        }
        break;
    }
    v = n + (u32)D_80102058;
    t = (s32)n - D_8010389C[arg3];
    v = v - (u32)D_8010389C[arg3];
    if (t < 0) {
        t = (s32)v;
    }
    if (arg2 < t) {
        goto loop;
    }
    key = *(u32 *)(arg0 + 8);
    f = (s32)key;
    key <<= 16;
    key |= 0x8000u;
    if (f < 0) {
        goto second;
    }
    p = (s32)D_8012C270;
    for (i = arg1 - 1; i >= 0; i--) {
        p = *(s32 *)p;
        if (*(u32 *)((u8 *)p + 0x18) == key) {
            *(u32 *)(arg0 + 8) = (u32)p;
            break;
        }
    }
second:
    key = *(u32 *)(arg0 + 0x10);
    f = (s32)key;
    key <<= 16;
    key |= 0x8000u;
    if (f < 0) {
        goto loop;
    }
    p = (s32)D_8012C270;
    for (i = arg1 - 1; i >= 0; i--) {
        p = *(s32 *)p;
        if (*(u32 *)((u8 *)p + 0x18) == key) {
            *(u32 *)(arg0 + 0x10) = (u32)p;
            break;
        }
    }
    goto loop;
}
