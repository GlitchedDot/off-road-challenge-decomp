#include "common.h"

extern s32 D_800CF614;
extern s32 D_80101F7C;

void func_80007914(void) {
    D_80101F7C = 1;
    D_800CF614 = 1;
    ASM_NOP();
}
