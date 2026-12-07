#include "common.h"

f32 func_80042A30(f32 arg0) {
    if (arg0 == 0.0f) {
        f32 r = 9.9999e12f;
        ASM_NOP_F(r);
        return r;
    }
    return 1.0f / arg0;
}
