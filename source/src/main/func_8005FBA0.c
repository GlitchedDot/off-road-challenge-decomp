#include "common.h"

extern s32 func_800666F0(s32, s32, s32, void *);
extern s32 func_80067550(void);

s32 func_8005FBA0(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3, u8 *arg4, s32 *arg5) {
    u8 buf[0x20];
    s32 i;
    s32 j;
    s32 ok;
    s32 ret;
    s32 match;
    u8 *cmp;
    s32 id;

    match = arg2;
    cmp = arg3;
    id = arg1;
    if (func_80067550() == 2) {
        return 2;
    }
    ret = 0;
    for (i = 0; i < *(s32 *)(arg0 + 0x50); i++) {
        ret = func_800666F0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8),
                            (*(s32 *)(arg0 + 0x5C) + i) & 0xFFFF, buf);
        if (ret != 0) {
            return ret;
        }
        if (*(u16 *)(buf + 4) != (id & 0xFFFF)) {
            continue;
        }
        if (*(s32 *)buf != match) {
            continue;
        }
        ok = 0;
        if (cmp != 0) {
            for (j = 0; j < 0x10; j++) {
                if (buf[0x10 + j] != cmp[j]) {
                    ok = 1;
                    break;
                }
            }
        }
        if (arg4 != 0 && ok == 0) {
            for (j = 0; j < 4; j++) {
                if (buf[0xC + j] != arg4[j]) {
                    ok = 1;
                    break;
                }
            }
        }
        if (ok != 0) {
            continue;
        }
        *arg5 = i;
        return ret;
    }
    *arg5 = -1;
    return 5;
}
