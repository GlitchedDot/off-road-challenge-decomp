#include "common.h"

extern s32 func_800666F0(s32, s32, s32, void *);
extern void func_80066EE8(void *, void *, void *);
extern s32 func_8006720C(void *, void *);
extern s32 func_80066F2C(void *, void *, void *);
extern s32 func_800678EC(void *);

s32 call_func_8005FFF0(u8 *arg0) {
    u8 b0[0x20];
    u8 b1[0x20];
    u16 c0;
    u16 c1;
    u8 *p;
    s32 ret;
    u8 t;
    s32 i;

    if (arg0[0x65] != 0) {
        arg0[0x65] = 0;
        ret = func_800678EC(arg0);
        if (ret != 0) return ret;
    }
    ret = func_800666F0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 1, b0);
    if (ret != 0) return ret;
    func_80066EE8((u16 *)b0, &c0, &c1);
    p = b0;
    if (*(u16 *)(p + 0x1C) != c0 || *(u16 *)(p + 0x1E) != c1) {
        ret = func_8006720C(arg0, p);
        if (ret == 0xA) {
            ret = func_80066F2C(arg0, p, b1);
            if (ret != 0) return ret;
            p = b1;
        } else if (ret != 0) {
            return ret;
        }
    }
    if (!(*(u16 *)(p + 0x18) & 1)) {
        ret = func_80066F2C(arg0, p, b1);
        if (ret != 0) return ret;
        p = b1;
        if (!(*(u16 *)(b1 + 0x18) & 1)) return 0xB;
    }
    for (i = 0; i < 0x20; i++) *(u8 *)(arg0 + i + 0xC) = p[i];
    *(s32 *)(arg0 + 0x4C) = p[0x1B];
    t = p[0x1A];
    *(s32 *)(arg0 + 0x50) = 0x10;
    *(s32 *)(arg0 + 0x54) = 8;
    arg0[0x64] = t;
    *(s32 *)(arg0 + 0x60) = t * 2 + 3;
    *(s32 *)(arg0 + 0x58) = (arg0[0x64] + 1) * 8;
    *(s32 *)(arg0 + 0x5C) = *(s32 *)(arg0 + 0x58) + arg0[0x64] * 8;
    ret = func_800666F0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 7, arg0 + 0x2C);
    return (u32)ret > 0 ? ret : 0;
}
