#include "common.h"

extern void func_8005D560(void *);
extern void func_8005D420(void *, void *);

void func_8005D2D0(f32 *arg0, f32 l, f32 r, f32 b, f32 t, f32 n, f32 f, f32 scale) {
    f32 mf[4][4];
    f32 *row;
    f32 temp;
    s32 i;
    s32 j;

    row = mf[0];
    func_8005D560(row);

    temp = 2.0f * n;
    mf[0][0] = temp / (r - l);
    mf[1][1] = temp / (t - b);
    mf[2][0] = (r + l) / (r - l);
    mf[2][1] = (t + b) / (t - b);
    mf[2][2] = -(f + n) / (f - n);
    mf[2][3] = -1.0f;
    mf[3][2] = -2.0f * f * n / (f - n);
    mf[3][3] = 0.0f;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            row[j] *= scale;
        }
        row += 4;
    }

    func_8005D420(mf, arg0);
}
