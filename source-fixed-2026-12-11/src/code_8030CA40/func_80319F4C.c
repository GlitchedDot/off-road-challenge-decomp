#include "common.h"

extern void *D_80322C48;
extern s32 D_80322C18;

void func_80319F4C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_80322C48 = arg0;
    *(s32 *)((u8 *)arg0 + 0x10) = arg2;
    *(s32 *)((u8 *)arg0 + 0x14) = arg3;
    D_80322C18 = arg1;
    ASM_NOP();
}
