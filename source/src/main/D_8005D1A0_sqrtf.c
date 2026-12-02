#include "common.h"

extern void func_8005D560(void *);

void impl_8005D1A0(f32 mf[4][4], f32 l, f32 r, f32 b, f32 t, f32 n, f32 f, f32 scale) {
    f32 temp;
    s32 i, j;

    func_8005D560(mf);

    temp = 2.0f * n;
    mf[0][0] = temp / (r - l);
    mf[1][1] = temp / (t - b);
    mf[2][0] = (r + l) / (r - l);
    mf[2][1] = (t + b) / (t - b);
    mf[2][2] = -(f + n) / (f - n);
    mf[2][3] = -1.0f;
    mf[3][2] = -2.0f * f * n / (f - n);
    mf[3][3] = 0.0f;

    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            mf[i][j] *= scale;
}

f32 D_8005D1A0_sqrtf(f32 x) __attribute__((alias("impl_8005D1A0")));
