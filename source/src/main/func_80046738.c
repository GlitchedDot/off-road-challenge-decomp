#include "common.h"

extern f32 D_80080720[];
extern s32 offroadDataCounter;

f32 func_80046738(void) {
    s32 i;
    f32 result;

    i = offroadDataCounter;
    result = D_80080720[i];
    offroadDataCounter = (i + 1) & 0x3FF;
    ASM_NOP();
    return result;
}
