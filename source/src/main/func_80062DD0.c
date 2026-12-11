#include "common.h"

extern f64 D_80087D20;

void func_80062DD0(s16 *p) {
    s32 i;
    s16 amp;
    f64 r;
    f64 acc;
    f64 d;

    amp = ((s16)((p[0] << 16) >> 16)) >> 1;
    *(s32 *)(p + 0x16) = 1;
    p[1] = 0x4000 - amp;
    for (i = 7; i >= 0; i--) {
        p[4 + i] = 0;
    }
    acc = (f64)amp / D_80087D20;
    p[0xC] = amp;
    r = acc;
    d = D_80087D20;
    for (i = 9; i < 16; i++) {
        acc = acc * r;
        p[4 + i] = (s16)(s32)(acc * d);
    }
}
