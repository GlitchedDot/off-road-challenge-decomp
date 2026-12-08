#include "common.h"

extern u8 *D_80100100;
extern f32 D_801033F0;

void func_8030D6C0(void) {
    D_801033F0 = *(f32 *)(D_80100100 + 0x40);
    ASM_NOP();
}
