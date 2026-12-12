#include "common.h"

extern u8 D_801A9DC0[];
void func_8002FCD4(s32 v, u8 *p) {
    p += 10;
    *p = 0;
    *--p = D_801A9DC0[v & 0xF]; v >>= 4;
    *--p = D_801A9DC0[v & 0xF]; v >>= 4;
    *--p = D_801A9DC0[v & 0xF]; v >>= 4;
    *--p = D_801A9DC0[v & 0xF]; v >>= 4;
    *--p = D_801A9DC0[v & 0xF]; v >>= 4;
    *--p = D_801A9DC0[v & 0xF]; v >>= 4;
    *--p = D_801A9DC0[v & 0xF]; v >>= 4;
    *--p = D_801A9DC0[v & 0xF];
    *--p = 0x58;
    *--p = 0x30;
}
