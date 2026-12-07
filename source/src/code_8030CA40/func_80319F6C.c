#include "common.h"

extern s32 D_80322C48;
extern s32 D_80322C18;

void func_80319F6C(s32 arg0, s32 arg1) {
    D_80322C48 = arg0;
    D_80322C18 = arg1;
    ASM_NOP();
}
