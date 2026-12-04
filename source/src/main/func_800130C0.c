#include "common.h"

void func_800130C0(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 tmp[9];
    f32 *src; f32 *dst; f32 *s; f32 *d; f32 *m; f32 *out;
    s32 i; s32 j; s32 k;
    i = 0; dst = tmp; src = arg1;
    for (; i < 3; i++) {
        j = 0; d = dst; s = src;
        for (; j < 3; j++) { *d++ = *s++; }
        src += 4; dst += 3;
    }
    m = arg0; out = arg2;
    for (k = 0; k < 0x30; k += 0x10) {
        f32 a = m[0];
        f32 b = *(volatile f32 *)(m + 1);
        f32 c = *(volatile f32 *)(m + 2);
        for (j = 0; j < 3; j++) {
            out[j] = a * tmp[j] + b * tmp[j + 3] + c * tmp[j + 6];
        }
        out += 4;
        m += 4;
    }
}
