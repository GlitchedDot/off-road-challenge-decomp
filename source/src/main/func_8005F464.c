#include "common.h"

extern s32 func_800678EC(void *);
extern s32 func_800666F0(s32, s32, s32, void *);
extern s32 func_80066EB0(void *, s32);

s32 func_8005F464(u8 *arg0, u8 idx, u16 *out, s8 arg3) {
    u8 buf[0x20];
    s32 i;
    s32 r;
    s32 base;

    arg0[0x65] = arg3;
    r = func_800678EC(arg0);
    i = 0;
    if (r != 0) {
        return r;
    }
    base = (idx & 0xFF) << 3;
    for (; i < 8; i++) {
        r = func_800666F0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), (base + i) & 0xFFFF, buf);
        if (r != 0) {
            arg0[0x65] = 0;
            func_800678EC(arg0);
            return r;
        }
        *out += func_80066EB0(buf, 0x20);
    }
    arg0[0x65] = 0;
    return func_800678EC(arg0);
}
