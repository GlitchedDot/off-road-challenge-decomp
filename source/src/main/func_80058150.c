#include "common.h"

void func_80058150(void *arg0) {
    REG_PTR_V1(p);
    REG_S32_T7(hi);
    REG_S32_T6(lo);
    REG_S32_T8(shifted);
    REG_S32_V0(v);
    REG_S32_T9(masked);
    REG_S32_AT(gbase);

    p = *(void **)((u8 *)arg0 + 0x34);
    ASM_W80058150_LUI_AT(gbase);
    hi = ((u8 *)p)[2];
    ASM_KEEP_R(hi);
    lo = ((u8 *)p)[1];
    ASM_KEEP_R(lo);
    shifted = hi << 8;
    ASM_KEEP_R(shifted);
    v = lo | shifted;
    ASM_KEEP_R(v);
    masked = v & 0xFF;
    *(u16 *)((u8 *)arg0 + 4) = masked;
    *(u8 *)((u8 *)gbase - 0x250C) = masked;
}
