#include "common.h"

void func_80061EC0(void) {
    REG_PTR_T0(p);
    REG_U32_T2(size);
    REG_S32_T1(end);
    REG_S32_AT(cond);
    p = (u8 *)0x80000000;
    ASM_KEEP_R(p);
    size = 0x2000;
    ASM_KEEP_R(size);
    end = (s32)(p + size - 0x10);
    do {
        cache(1, p);
        cond = (u32)p < (u32)end;
        p += 0x10;
    } while (cond);
}
