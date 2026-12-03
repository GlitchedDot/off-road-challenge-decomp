#include "common.h"

extern s32 func_800666F0(s32, s32, s32, u8 *);
extern s32 func_800678EC(u8 *);

s32 func_80067550(u8 *arg0) {
    u8 buf[0x20];
    s32 i;
    s32 r;

    if (arg0[0x65] != 0) {
        arg0[0x65] = 0;
        r = func_800678EC(arg0);
        if (r != 0) {
            return r;
        }
    }
    r = func_800666F0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 1, buf);
    if (r != 0) {
        if (r != 2) {
            return r;
        }
        r = func_800666F0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 1, buf);
        if (r != 0) {
            return r;
        }
    }
    for (i = 0; i < 0x20; i++) {
        if (*(u8 *)(arg0 + i + 0xC) != buf[i]) {
            return 2;
        }
    }
    return 0;
}
