#include "common.h"

extern s32 func_80066640(s32);
extern u8 D_8012C2E8[];
extern s32 D_8012C324;

typedef struct {
    u8 f0; u8 f1; u8 f2; u8 f3; u16 f4;
    u8 f6[0x20]; u8 f26; u8 f27;
} Rec;

void func_80066CF0(s32 arg0, s32 arg1, u8 *arg2) {
    Rec tmp;
    u8 *s1;
    u32 *p;
    u8 *d;
    u8 *e;
    s32 i;
    u8 *src;
    s32 seed;

    src = arg2;
    seed = arg1;
    s1 = D_8012C2E8;
    i = 0xF;
    p = (u32 *)(s1 + 0x3C);
    for (; i >= 0; i--) { *p-- = 0; }
    D_8012C324 = 1;
    tmp.f0 = 0xFF;
    tmp.f1 = 0x23;
    tmp.f2 = 1;
    tmp.f3 = 3;
    { u32 m = func_80066640(seed & 0xFFFF); u32 sh = (u32)seed << 5; tmp.f4 = (m & 0xFF) | sh; }
    tmp.f26 = 0xFF;
    d = tmp.f6;
    e = &tmp.f26;
    do { *d++ = *src++; } while ((s32)d < (s32)e);
    if (arg0 != 0) {
        for (i = 0; i < arg0; i++) { *s1++ = 0; }
    }
    *(Rec *)s1 = tmp;
    s1[0x28] = 0xFE;
}
