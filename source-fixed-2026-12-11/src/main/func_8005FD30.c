#include "common.h"

extern s32 func_80067550(u8 *);
extern s32 func_80067614(u8 *, u16 *, s32, s32);

s32 func_8005FD30(u8 *arg0, s32 *arg1) {
    u16 buf[0x80];
    s32 n;
    u8 i;
    s32 j;
    s32 start;
    s32 r;

    n = 0;
    if ((*(u32 *)arg0 & 1) == 0) {
        return 5;
    }
    r = func_80067550(arg0);
    if (r == 2) {
        return 2;
    }
    for (i = 0; i < arg0[0x64]; i++) {
        r = func_80067614(arg0, buf, 0, i);
        if (r != 0) {
            return r;
        }
        start = (i == 0) ? *(s32 *)(arg0 + 0x60) : 1;
        for (j = start; j < 0x80; j++) {
            if (buf[j] == 3) {
                n++;
            }
        }
    }
    *arg1 = n << 8;
    return 0;
}
