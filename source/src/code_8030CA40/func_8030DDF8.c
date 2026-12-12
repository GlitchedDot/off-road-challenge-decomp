#include "common.h"

extern s32 D_800903BC;
extern s32 D_800903C0;
extern s32 D_80322B54;
extern s32 D_80322C10;
extern s32 D_80322C3C;
extern s32 D_80322C64;

void func_8030DDF8(void) {
    REG_S32_V0(addr);
    REG_S32_V1(v);
    addr = (s32)&D_800903BC;
    v = *(s32 *)addr & 0xC083;
    *(s32 *)addr = v;
    D_80322C3C = 0;
    D_80322C64 = 0;
    D_80322B54 = 0;
    D_80322C10 = 0;
    D_800903C0 &= 0xC083;
    ASM_NOP();
}
