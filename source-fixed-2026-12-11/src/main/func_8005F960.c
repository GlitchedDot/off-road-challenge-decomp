#include "common.h"

extern s32 func_800666F0(s32, s32, s32, void *);
extern s32 func_80067550(void *);
extern s32 func_80067614(void *, void *, s32, s32);
extern s32 func_800678EC(void *);

s32 func_8005F960(u8 *arg0, u32 arg1, u8 *arg2) {
    REG_S32_S3(lvl);
    REG_U32_S2(a1v);
    REG_S32_V1(hi);
    u8 buf[0x100];
    u8 pkt[0x20];
    s32 ret;
    u16 s5;
    u32 t;
    u16 s0;
    s32 i;
    s32 lim;
    u32 bound;

    a1v = arg1;
    hi = a1v >> 31;
    t = ((s32)a1v >= *(s32 *)(arg0 + 0x50));
    t |= hi;
    if (t) return 5;
    if (!(*(u32 *)arg0 & 1)) return 5;
    if (func_80067550(arg0) == 2) return 2;
    if (arg0[0x65] != 0) {
        arg0[0x65] = 0;
        ret = func_800678EC(arg0);
        if (ret != 0) return ret;
    }
    ret = func_800666F0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8),
                        (*(s32 *)(arg0 + 0x5C) + (s32)a1v) & 0xFFFF, pkt);
    if (ret != 0) return ret;
    if (*(u16 *)(pkt + 4) == 0) return 5;
    if (*(s32 *)pkt == 0) return 5;
    if (*(u16 *)(pkt + 6) < *(s32 *)(arg0 + 0x60)) return 3;
    lvl = pkt[6];
    bound = *(u8 *)(arg0 + 0x64);
    ASM_DEP2(bound, lvl);
    s5 = pkt[7];
    a1v = 0;
    {
    u32 lv = lvl & 0xFF;
    if (lv < bound) {
        do {
            ret = func_80067614(arg0, buf, 0, lv);
            if (ret != 0) return ret;
            s0 = ((u16 *)buf)[s5 & 0xFF];
            a1v++;
            lim = *(s32 *)(arg0 + 0x60);
            if ((s32)s0 >= lim) {
                s32 lim2 = lim;
                while ((s32)s0 >= lim2) {
                    s0 = ((u16 *)buf)[s0 & 0xFF];
                    a1v++;
                    if ((s0 >> 8) != lvl) {
                        lvl = s0 >> 8;
                        s5 = s0;
                        break;
                    }
                }
            }
            if (s0 == 1) break;
            lv = lvl & 0xFF;
        } while (lv < (u32)*(u8 *)(arg0 + 0x64));
    }
    }
    if (s0 != 1) return 3;
    {
        REG_S32_V0(w);
        w = a1v << 8;
        *(s32 *)(arg2 + 0) = w;
    }
    *(u16 *)(arg2 + 8) = *(u16 *)(pkt + 4);
    *(s32 *)(arg2 + 4) = *(s32 *)pkt;
    for (i = 0; i < 0x10; i++) *(u8 *)(arg2 + i + 0xE) = *(u8 *)(pkt + 0x10 + i);
    for (i = 0; i < 4; i++) *(u8 *)(arg2 + i + 0xA) = *(u8 *)(pkt + 0xC + i);
    return 0;
}
