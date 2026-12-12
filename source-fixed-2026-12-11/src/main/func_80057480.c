#include "common.h"

s32 *func_80057480(s32 arg0) {
    REG_S32_V0(base);

    ASM_W80057480_LUI(base);
    ASM_SW_A0_SP0();
    return (s32 *)((u8 *)base - 0x4948);
}
