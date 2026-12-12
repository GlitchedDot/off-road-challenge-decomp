#include "common.h"

extern s32 func_800666F0(s32, s32, s32, void *);
extern s32 func_80066F2C(void *, void *, void *);
extern s32 func_8006720C(void *, void *, s32, void *);
extern s32 func_800678EC(void *);

s32 func_80067370(u8 *arg0) {
    u8 pkt[0x20];
    u8 pkt2[0x20];
    u16 chk[2];
    u32 sum0;
    u32 sum1;
    u32 x;
    u16 *p;
    u16 *end;
    u8 *s1;
    s32 ret;
    u8 t;
    s32 i;

    if (arg0[0x65] != 0) {
        arg0[0x65] = 0;
        ret = func_800678EC(arg0);
        if (ret != 0) return ret;
    }
    ret = func_800666F0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 1, pkt);
    if (ret != 0) return ret;
    chk[1] = 0;
    chk[0] = 0;
    p = (u16 *)pkt;
    end = (u16 *)(pkt + 0x1C);
    do {
        x = *p++;
        sum0 = chk[0] + x;
        chk[0] = sum0;
        sum1 = chk[1] + ~x;
        chk[1] = sum1;
    } while (p < end);
    s1 = pkt;
    if (*(u16 *)(pkt + 0x1C) != (u16)sum0 || *(u16 *)(pkt + 0x1E) != (u16)sum1) {
        ret = func_8006720C(arg0, s1, sum0, end);
        if (ret == 0xA) {
            ret = func_80066F2C(arg0, s1, pkt2);
            if (ret != 0) return ret;
            s1 = pkt2;
        } else if (ret != 0) {
            return ret;
        }
    }
    if (!(*(u16 *)(s1 + 0x18) & 1)) {
        ret = func_80066F2C(arg0, s1, pkt2);
        if (ret != 0) return ret;
        s1 = pkt2;
        if (!(*(u16 *)(pkt2 + 0x18) & 1)) return 0xB;
    }
    for (i = 0; i < 0x20; i++) *(u8 *)(arg0 + i + 0xC) = s1[i];
    *(s32 *)(arg0 + 0x4C) = s1[0x1B];
    t = s1[0x1A];
    *(s32 *)(arg0 + 0x50) = 0x10;
    *(s32 *)(arg0 + 0x54) = 8;
    arg0[0x64] = t;
    *(s32 *)(arg0 + 0x60) = t * 2 + 3;
    *(s32 *)(arg0 + 0x58) = (arg0[0x64] + 1) * 8;
    *(s32 *)(arg0 + 0x5C) = *(s32 *)(arg0 + 0x58) + arg0[0x64] * 8;
    ret = func_800666F0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 7, arg0 + 0x2C);
    return (u32)ret > 0 ? ret : 0;
}
