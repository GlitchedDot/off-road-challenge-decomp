#include "common.h"

s32 LoadGameFunc(s32 arg0) {
    s32 v = *(s32 *)(arg0 + 4);
    ASM_NOP_R(v);
    return v;
}
