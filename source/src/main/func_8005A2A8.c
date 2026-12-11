#include "common.h"

void func_8005A2A8(void *arg0) {
    REG_PTR_V1(p);
    REG_S32_T7(hi);
    REG_S32_T6(lo);
    REG_S32_T8(shifted);
    REG_S32_T0(v);
    REG_S32_AT(gbase);

    p = *(void **)((u8 *)arg0 + 0x34);
    ASM_W8005A2A8_LUI_AT(gbase);
    hi = ((u8 *)p)[2];
    lo = ((u8 *)p)[1];
    shifted = hi << 8;
    v = lo | shifted;
    *(u16 *)((u8 *)arg0 + 4) = v;
    *(u16 *)((u8 *)gbase - 0x2190) = v;
}
