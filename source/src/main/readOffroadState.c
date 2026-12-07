#include "common.h"

/* identical to GetOffroadData (matched), with its names changed by decomp.wtf */
extern s32 D_8008B67C;

s32 readOffroadState(void) {
    s32 v = D_8008B67C;
    ASM_NOP_R(v);
    return v;
}
