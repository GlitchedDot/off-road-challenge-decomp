#include "common.h"

void func_800581B4(void *arg0) {
    REG_S32_T6(p);
    REG_S32_V0(v);
    REG_S32_AT(gbase);

    p = *(s32 *)((u8 *)arg0 + 0x34);
    ASM_W800581B4_LUI_AT(gbase);
    v = ((u8 *)p)[1];
    ASM_NOP_R(v);
    ((u8 *)arg0)[0xD] = v;
    *(u8 *)((u8 *)gbase - 0x2508) = v;
}
