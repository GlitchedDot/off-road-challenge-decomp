#include "common.h"

extern f32 D_8006EDC0[];
extern f32 *D_8007F87C;
extern f32 *D_8007F880;

f32 *func_8004C190(f32 *a0, f32 *a1) {
    f32 *m = D_8007F87C;
    f32 min = D_8006EDC0[0];
    f32 *best;
    f32 *out;
    s32 i;

    m[0] = a0[1];
    m[1] = a0[2];
    m[2] = a0[3];
    m[3] = a0[4];
    m[4] = a0[2];
    m[5] = a0[3];
    m[6] = a0[4];
    m[7] = a0[2];
    m[8] = a0[6];
    m[9] = a0[1];
    m[10] = a0[2];
    m[11] = a0[6];
    m[12] = a0[1];
    m[13] = a0[5];
    m[14] = a0[3];
    m[15] = a0[4];
    m[16] = a0[5];
    best = D_8007F880;
    m[17] = a0[3];
    m[18] = a0[4];
    m[19] = a0[5];
    m[20] = a0[6];
    m[21] = a0[1];
    m[22] = a0[5];
    m[23] = a0[6];

    out = best;
    for (i = 0; i < 8; i++) {
        out[i*3+0] = m[i*3+0]*a1[0] + m[i*3+1]*a1[1] + m[i*3+2]*a1[2];
        out[i*3+1] = m[i*3+0]*a1[4] + m[i*3+1]*a1[5] + m[i*3+2]*a1[6];
        out[i*3+2] = m[i*3+0]*a1[8] + m[i*3+1]*a1[9] + m[i*3+2]*a1[10];
        if (out[i*3+1] < min) {
            min = out[i*3+1];
            best = out + i*3;
        }
    }
    return best;
}
