#include "common.h"

void func_8005D560(f32 *m) {
    s32 i = 0;
    f32 one = 1.0f;
    f32 *diag = m;
    s32 j;
    for (; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (i == j) {
                *diag = one;
            } else {
                m[j] = 0.0f;
            }
        }
        diag += 5;
        m += 4;
    }
}
