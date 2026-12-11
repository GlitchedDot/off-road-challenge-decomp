#include "common.h"

extern u8 offroadDataAddress;

s32 func_800534D4(void) {
    s32 v = offroadDataAddress;
    ASM_NOP_R(v);
    return v;
}
