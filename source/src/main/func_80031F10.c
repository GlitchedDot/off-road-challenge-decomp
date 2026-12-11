#include "common.h"

void func_80031F10(s32 arg0) {
    REG_PTR_A3(p);
    REG_F32_F0(v);
    ASM_FUNC_80031F10_HEAD();
    *(f32 *)((u8 *)p + 0x274) = v;
}
