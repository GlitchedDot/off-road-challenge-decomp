#include "common.h"

void func_8004C118(f32 *a0) {
    u32 i;
    f32 x;
    f32 th;
    f32 nth;

    i = 0;
    th = 0.1f;
    ASM_NOP_F(th);
    nth = -0.1f;
    for (; i < 3; i++) {
        ASM_NOP_F(nth);
        x = a0[i];
        if (x > th) {
            a0[i] = x - th;
        } else if (x < nth) {
            a0[i] = x + th;
        }
    }
}
