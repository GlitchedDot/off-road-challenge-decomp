#include "common.h"

extern s32 offroadDataPtr;

s32 GetOffroadData(void) {
    s32 v = offroadDataPtr;
    ASM_NOP_R(v);
    return v;
}
