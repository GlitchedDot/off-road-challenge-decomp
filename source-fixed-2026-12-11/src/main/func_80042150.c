#include "common.h"

extern f32 *D_8007F668;

f32 func_80042150(s32 arg0) {
    s32 a1;
    s32 v0;
    f32 r;

    a1 = arg0 * 2;
    a1 = a1 >> 0x11;
    v0 = a1;
    if (a1 < 0) {
        v0 = -a1;
    }
    a1 = v0;
    if (arg0 < 0) {
        return -D_8007F668[a1];
    }
    r = D_8007F668[a1];
    ASM_NOP_F(r);
    return r;
}
