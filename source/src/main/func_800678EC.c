#include "common.h"

void func_80066AD0(s32, s32, s32, u8 *, s32);

void func_800678EC(u8 *arg0) {
    u8 buf[0x20];
    u8 *p;
    u8 *end;

    p = buf;
    end = buf + 0x20;
    do {
        *p = arg0[0x65];
        p++;
    } while ((s32)p < (s32)end);

    func_80066AD0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), 0x400, buf, 0);
}
