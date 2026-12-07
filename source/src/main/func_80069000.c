#include "common.h"

s32 func_80069000(s32 arg0) {
    s32 old;

    ASM_CFC1(old);
    ASM_CTC1(arg0);
    return old;
}
