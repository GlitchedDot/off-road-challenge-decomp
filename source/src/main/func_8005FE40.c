#include "common.h"

extern void func_800665A4(void);
extern s32 func_800601B0(s32, s32);
extern void func_80066610(void);
extern s32 func_800678EC(void *);
extern void func_80066EE8(void *, void *, void *);
extern s32 func_8006720C(void *, void *);
extern s32 func_80066F2C(void *, void *, void *);
extern s32 func_800666F0(s32, s32, s32, void *);
extern s32 func_80067940(void *);

s32 func_8005FE40(s32 arg0, u8 *arg1, s32 arg2) {
    u8 b0[0x20];
    u8 b1[0x20];
    u16 c0;
    u16 c1;
    u8 *p;
    s32 s0;
    s32 i;
    u8 t;

    func_800665A4();
    s0 = func_800601B0(arg0, arg2);
    func_80066610();
    if (s0 != 0) return s0;
    *(s32 *)(arg1 + 4) = arg0;
    *(s32 *)(arg1 + 8) = arg2;
    *(s32 *)(arg1 + 0) = 0;
    arg1[0x65] = 0;
    s0 = func_800678EC(arg1);
    if (s0 != 0) return s0;
    func_80066EE8((u16 *)b0, &c0, &c1);
    p = b0;
    if (*(u16 *)(p + 0x1C) != c0 || *(u16 *)(p + 0x1E) != c1) {
        s0 = func_8006720C(arg1, p);
        if (s0 != 0) return s0;
    }
    if ((*(u16 *)(p + 0x18) & 1) == 0) {
        s0 = func_80066F2C(arg1, p, b1);
        if (s0 != 0) return s0;
        p = b1;
        if ((*(u16 *)(b1 + 0x18) & 1) == 0) return 0xB;
    }
    for (i = 0; i < 0x20; i++) {
        *(u8 *)(arg1 + i + 0xC) = p[i];
    }
    *(s32 *)(arg1 + 0x4C) = p[0x1B];
    t = p[0x1A];
    *(s32 *)(arg1 + 0x50) = 0x10;
    *(s32 *)(arg1 + 0x54) = 8;
    arg1[0x64] = t;
    *(s32 *)(arg1 + 0x60) = t * 2 + 3;
    *(s32 *)(arg1 + 0x58) = (arg1[0x64] + 1) * 8;
    *(s32 *)(arg1 + 0x5C) = *(s32 *)(arg1 + 0x58) + arg1[0x64] * 8;
    s0 = func_800666F0(*(s32 *)(arg1 + 4), *(s32 *)(arg1 + 8), 7, arg1 + 0x2C);
    if (s0 != 0) return s0;
    s0 = func_80067940(arg1);
    *(u32 *)(arg1 + 0) |= 1;
    return s0;
}
