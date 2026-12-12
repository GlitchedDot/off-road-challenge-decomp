#include "common.h"

extern s32 D_800907C0;

void func_8002FC48(s32 arg0) {
    if (arg0 == 1) {
        D_800907C0 |= 0x10000;
    } else {
        D_800907C0 &= 0xFFFEFFFF;
    }
    ASM_NOP();
}
