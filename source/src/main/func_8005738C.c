#include "common.h"

void func_8005738C(void) {
    REG_S32_AT(base);
    REG_S32_T6(one);

    ASM_W8005738C_LUI_A(base);
    *(u32 *)((u8 *)base + 0x4B30) = 0;
    ASM_W8005738C_LUI_B(base);
    one = 1;
    *(u32 *)((u8 *)base + 0x4B24) = one;
}
