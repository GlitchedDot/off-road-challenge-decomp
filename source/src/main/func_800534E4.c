#include "common.h"

s32 func_800534E4(s32 arg0) {
    REG_S32_AT(base);

    ASM_W800534E4_LUI(base);
    ASM_SW_A0_SP0();
    *(u8 *)((u8 *)base + 0x4CE4) = arg0;
}
