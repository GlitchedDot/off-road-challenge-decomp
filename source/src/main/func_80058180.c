#include "common.h"

void func_80058180(u8 *arg0) {
    REG_PTR_V1(p);
    REG_S32_T7(hi);
    REG_S32_T6(lo);
    REG_S32_T8(shifted);
    REG_S32_T0(v);
    REG_S32_AT(gbase);

    p = *(void **)(arg0 + 0x34);
    ASM_W80058180_LUI_AT(gbase);
    hi = ((u8 *)p)[2];
    lo = ((u8 *)p)[1];
    shifted = hi << 8;
    v = lo | shifted;
    *(u16 *)(arg0 + 6) = v;
    *(u16 *)((u8 *)gbase - 0x250A) = v;
}
