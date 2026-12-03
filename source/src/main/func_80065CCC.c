#include "common.h"

extern s32 func_80062D10(s32);

#define EMIT(c, v) { u32 *q = (u32 *)p; p += 8; q[0] = (c); q[1] = (v); }

void *func_80065CCC(u8 *ctx, u8 *x, s32 y, s32 w, u8 *buf) {
    u8 *p;
    u8 *l;
    s32 d;
    u8 *a;
    u8 *b;
    u8 *c;
    s32 w2;
    s32 h1;
    s32 h2;

    p = buf;
    l = *(u8 **)(ctx + 0x14);
    d = *(s32 *)(ctx + 0x1C) * 2;
    a = x;
    b = l + d;
    if (a < l) {
        a += d;
    }
    w2 = w * 2;
    c = a + w2;
    if (b < c) {
        h1 = (b - a) >> 1;
        h2 = (c - b) >> 1;
        EMIT(0x08000000, (y << 16) | ((h1 << 1) & 0xFFFF));
        EMIT(0x06000000, func_80062D10((s32)a));
        EMIT(0x08000000, ((y + (h1 << 1)) << 16) | ((h2 << 1) & 0xFFFF));
        EMIT(0x06000000, func_80062D10((s32)*(u8 **)(ctx + 0x14)));
        EMIT(0x08000000, w2 & 0xFFFF);
    } else {
        EMIT(0x08000000, (y << 16) | (w2 & 0xFFFF));
        EMIT(0x06000000, func_80062D10((s32)a));
    }
    return p;
}
