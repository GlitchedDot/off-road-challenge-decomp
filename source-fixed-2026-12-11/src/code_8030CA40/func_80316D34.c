#include "common.h"

extern u8 D_800D5328[];
extern u8 D_80320288[];
extern u8 D_8031EBD8[];
extern u8 D_8031EC18[];
extern u8 D_8031F840[];
extern s32 D_80322B84;
extern s32 func_803166DC(void);
extern void func_8004D7CC(void *, void *, void *, void *);
extern void func_80319F20(void *, s32);

s32 func_80316D34(void) {
    if (func_803166DC() == 0) {
        {
            REG_PTR_A0(p0);
            REG_PTR_A1(p1);
            REG_PTR_A2(p2);
            REG_PTR_A3(p3);
            p0 = D_800D5328;
            p1 = D_80320288;
            p2 = D_8031EBD8;
            p3 = D_8031EC18;
            ASM_NOP_R(p3);
            func_8004D7CC(p0, p1, p2, p3);
        }
        func_80319F20(D_8031F840, 1);
        D_80322B84 = 0x63;
    }
    return -1;
}
