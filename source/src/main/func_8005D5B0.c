#include "common.h"

void func_8005D5B0(s32 *arg0) {
    f32 m[4][4];
    {
        s32 i = 0;
        f32 one = 1.0f;
        f32 *diag = &m[0][0];
        for (; i < 4; i++) {
            s32 j = 0;
            f32 *d = diag;
            do {
                if (i == j) {
                    *d = one;
                } else {
                    m[i][j] = 0.0f;
                }
                j++;
            } while (j < 4);
            diag += 5;
        }
    }
    {
        s32 *out1 = arg0;
        s32 *out2 = out1 + 8;
        s32 i = 0;
        f32 scale = 65536.0f;
        u32 mask = 0xFFFF0000;
        f32 *in = &m[0][0];
        do {
            s32 j = 0;
            f32 *p = in;
            do {
                s32 hi = (s32)(p[0] * scale);
                s32 lo = (s32)(p[1] * scale);
                p += 2;
                j++;
                *out1 = (hi & mask) | ((u32)lo >> 16);
                out1++;
                *out2 = ((hi << 16) & mask) | (lo & 0xFFFF);
                out2++;
            } while (j < 2);
            i++;
            in += 4;
        } while (i < 4);
    }
}
