#include "common.h"

void func_8005D4B8(f32 *dst, u32 *src) {
    s32 tmp[2];
    f32 fa;
    f32 fb;
    u16 *odd;
    f32 *q;
    s32 i;
    s32 j;
    u32 w;

    odd = (u16 *)(src + 8);
    for (i = 0; i < 4; i++) {
        j = 0;
        q = dst;
        do {
            w = *src;
            tmp[0] = (s32)((w & 0xFFFF0000) | odd[0]);
            fa = (f32)tmp[0] / 65536.0f;
            w = *src;
            tmp[1] = (s32)(((w << 16) & 0xFFFF0000) | odd[1]);
            fb = (f32)tmp[1] / 65536.0f;
            odd += 2;
            src++;
            q[0] = fa;
            q[1] = fb;
            q += 2;
        } while (++j < 2);
        dst += 4;
    }
}
