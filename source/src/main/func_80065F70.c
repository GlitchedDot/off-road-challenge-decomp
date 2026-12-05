#include "common.h"

extern void func_80062DC0(void *a, void *b, s32 c);
extern u8 D_80087EF0[];
extern u8 D_80087EF4[];

typedef u8 *(*DFunc)(u8 *entry, s32 a1, s32 a2, s32 a3, u8 *a4);

u8 *func_80065F70(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    u8 *out = arg4;
    u8 *entry = *(u8 **)arg0;

    if (entry == NULL) {
        func_80062DC0(D_80087EF0, D_80087EF4, 0x23);
    }
    out = (*(DFunc *)(entry + 4))(entry, arg1, arg2, arg3, out);
    {
        s32 *p = (s32 *)out; out += 8;
        p[0] = 0x08000000;
        p[1] = (arg2 * 2) & 0xFFFF;
    }
    {
        s32 *p = (s32 *)out; out += 8;
        p[0] = 0x0D000000;
        p[1] = 0x04400580;
    }
    {
        s32 *p = (s32 *)out; out += 8;
        p[0] = 0x08000000;
        p[1] = (arg2 * 4) & 0xFFFF;
    }
    {
        u8 *last = out;
        out = last + 8;
        *(s32 *)last = 0x06000000;
        *(s32 *)(last + 4) = *(s32 *)(arg0 + 0x14);
        return out;
    }
}
