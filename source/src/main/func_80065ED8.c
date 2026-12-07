#include "common.h"

extern f64 D_80087ED8;
extern f64 D_80087EE0;
extern f64 D_80087EE8;

f32 func_80065ED8(u8 *arg0, s32 arg1) {
    f32 v;
    f32 zero;
    f64 lim;
    REG_F32_F4(a);
    REG_F64_F2(d);

    v = *(f32 *)(arg0 + 0x14) + *(f32 *)(arg0 + 0x10) * (f32)arg1;
    lim = D_80087ED8;
    *(f32 *)(arg0 + 0x14) = v;
    if (lim < (f64)v) {
        v = (f32)((f64)v - D_80087EE0);
    }
    zero = 0.0f;
    ASM_NOP_F(zero);
    *(f32 *)(arg0 + 0x14) = v;
    ASM_MOVF_NV(a, v);
    if (v < zero) {
        a = -v;
    }
    d = (f64)a;
    d = d - D_80087EE8;
    return *(f32 *)(arg0 + 0x1C) * (f32)d;
}
