#include "common.h"

extern s32 D_8031F2E8;
extern s32 D_8031F300;
extern s32 D_8031F318;
extern s32 D_8031F330;
extern s32 D_8031F348;
extern u8 D_8031EC3C[];
extern u8 *D_8031F360;
extern u8 *D_8031F378;
extern s32 D_8008183C;
extern s32 D_80081844;
extern s32 D_8006D9D8;
extern s32 D_8006D9E0;
extern s16 D_8006BFC4;
extern s16 D_8006BFC6;
extern s32 D_8006E65C;

extern s32 func_803196BC(s32, s32, s32, s32);
extern s32 func_803194B0(s32, s32);
extern s32 func_80319650(s32, s32, s32);
extern s32 func_80319684(s32, s32, s16);
extern void *memcpy(void *, const void *, unsigned int);

s32 func_8031988C(void) {
    REG_PTR_A3(dst);
    u8 *src;

    func_803196BC(D_8031F2E8, 9, D_8008183C, 0xA);
    func_803196BC(D_8031F300, 0xC, D_80081844, 0xA);
    {
        REG_S32_A0(pa);
        REG_S32_A1(pb);
        pa = D_8031F318;
        pb = D_8006D9E0;
        ASM_NOP_R(pb);
        func_803194B0(pa, pb);
    }
    func_80319650(D_8031F330, 0xF, D_8006D9D8);
    func_80319684(D_8031F348, 0xC, D_8006BFC6);
    dst = D_8031F360;
    src = *(u8 **)(D_8031EC3C + D_8006BFC4 * 4);
    memcpy(dst + 0xC, src, 0xA);
    {
        REG_PTR_A3(out2);
        REG_S32_V0(v);
        REG_S32_V0(c);
        out2 = D_8031F378;
        c = D_8006E65C;
        if (c == 0) {
            v = 0x4B;
        } else {
            v = 0x4D;
        }
        *(u8 *)out2 = v;
    }
    return 0;
}
