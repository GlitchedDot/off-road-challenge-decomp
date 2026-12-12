#include "common.h"

void *func_80069800(void *dst, int c, u32 n) {
    u8 *d;
    u32 w;
    u32 i;

    if (n == 0) {
        return dst;
    }
    w = (u8)c;
    w |= w << 8;
    w |= w << 16;
    d = dst;
    if ((u32)d & 1) {
        *d++ = w;
        n--;
    }
    i = n >> 2;
    if (n >= 2) {
        if ((u32)d & 2) {
            *(u16 *)d = w;
            d += 2;
            n -= 2;
            i = n >> 2;
        }
    }
    while (i-- != 0) {
        *(u32 *)d = w;
        d += 4;
    }
    if (n & 2) {
        *(u16 *)d = w;
        d += 2;
    }
    if (n & 1) {
        *d = w;
    }
    return dst;
}
