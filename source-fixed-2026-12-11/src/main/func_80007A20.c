#include "common.h"

extern s16 D_8006DA14;
extern s32 D_800903BC;

s32 func_80007A20(void) {
    volatile s32 *p = &D_800903BC + D_8006DA14;

    if (*p & 0x20000000) {
        return 0;
    }
    if (*p & 0x00020000) {
        return 1;
    }
    if (*p & 0x10000000) {
        return 2;
    }
    return -((*p & 0x00700000) == 0) | 3;
}
