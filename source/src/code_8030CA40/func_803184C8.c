#include "common.h"

extern s32 func_80316310(void);
extern s32 func_803166DC(void);
extern void func_80319F20(void *p, s32 v);
extern u8 D_80096A43[];
extern s32 D_8031EBD0;
extern u8 D_8031F9A0[];
extern u8 D_8031FF90[];

s32 func_803184C8(void) {
    s32 v;
    REG_PTR_A0(p);

    if (func_803166DC() != 0) {
        return -1;
    }
    v = func_80316310();
    if (v == -1 && *(u32 *)(D_80096A43 + 1) == v) {
        p = D_8031F9A0;
        ASM_NOP_R(p);
    } else {
        D_8031EBD0 = 0x5A;
        p = D_8031FF90;
    }
    func_80319F20(p, 0);
    return -1;
}
