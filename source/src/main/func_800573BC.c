#include "common.h"

extern s32 D_8008B6B0;

void func_800573BC(s32 arg0) {
    REG_S32_V1(h);
    REG_PTR_V0(p);

    lui(h, 0x8009);
    p = (void *)(h - 0x4950);
    ASM_KEEP_R(p);
    *(s32 *)p = arg0;
    *(s32 *)((u8 *)p + 4) = arg0;
}
