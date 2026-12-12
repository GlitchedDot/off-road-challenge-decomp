#include "common.h"

extern s32 D_80088390;

void setOffroadState(s32 arg0) {
    D_80088390 = arg0;
    ASM_NOP();
}
