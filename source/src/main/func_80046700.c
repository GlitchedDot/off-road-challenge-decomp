#include "common.h"

void func_80046700(u32 arg0) {
    arg0 &= 0x3FF;
    offroadOffset = arg0;
    offroadDataCounter = arg0;
    ASM_NOP();
}
