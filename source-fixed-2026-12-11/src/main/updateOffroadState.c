#include "common.h"

s32 updateOffroadState(s32 arg0) {
    ASM_W80051004_BODY();
    return 0x208D;
}
