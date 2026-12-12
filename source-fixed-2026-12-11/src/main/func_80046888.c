#include "common.h"

/* identical to func_80046738 (matched), with its names changed by decomp.wtf */
extern f32 D_80080720[];
extern s32 offroadOffset;

f32 func_80046888(void) {
    s32 i;
    f32 result;

    i = offroadOffset;
    result = D_80080720[i];
    offroadOffset = (i + 1) & 0x3FF;
    ASM_NOP();
    return result;
}
