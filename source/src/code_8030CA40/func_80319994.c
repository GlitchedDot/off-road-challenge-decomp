#include "common.h"

extern void func_803196BC(void *, s32, void *, s32);
extern void func_803194B0(void *, void *);
extern void func_80319650(void *, s32, void *);
extern u8 *D_8031F3C8;
extern u8 *D_8031F3E0;
extern u8 *D_8031F3F8;
extern u8 *D_8031F410;
extern u8 *D_8031F428;
extern u8 *D_8008183C;
extern u8 *D_80081844;
extern void *D_8006D9E0;
extern void *D_8006D9D8;
extern s32 D_8006E65C;

s32 func_80319994(void) {
    func_803196BC(D_8031F3C8, 9, D_8008183C, 0xA);
    func_803196BC(D_8031F3E0, 0xC, D_80081844, 0xA);
    {
        REG_PTR_A0(pa);
        REG_PTR_A1(pb);
        pa = D_8031F3F8;
        pb = D_8006D9E0;
        ASM_NOP_R(pb);
        func_803194B0(pa, pb);
    }
    func_80319650(D_8031F410, 0xF, D_8006D9D8);
    {
        REG_PTR_V1(out2);
        REG_S32_V0(v);
        REG_S32_V0(c);
        out2 = D_8031F428;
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
