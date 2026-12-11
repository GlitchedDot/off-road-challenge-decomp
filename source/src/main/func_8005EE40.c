#include "common.h"

extern s32 func_8005F00C(void *arg0, s32 arg1, u8 *buf, u8 arg4);

s32 func_8005EE40(u8 *arg0, u16 *arg1, s32 arg2, s32 *arg3, u8 arg4, s32 *arg5, s32 *arg6) {
    s32 ret;
    s32 i;
    s32 idx;
    s32 start;
    s32 prev;
    s32 k;
    u8 buf[0x20];
    u8 *q;

    ret = 0;
    idx = 1;
    if (arg4 == 0) {
        idx = *(s32 *)(arg0 + 0x60);
    }
    i = idx;
    for (; i < 0x80; i++) {
        if (arg1[i] == 3) {
            break;
        }
    }
    if (i == 0x80) {
        *arg3 = -1;
        return ret;
    }
    for (k = 0x1F; k >= 0; k--) {
        buf[k] = 0;
    }
    *arg5 = 1;
    prev = i;
    start = prev;
    for (i = prev + 1; *arg5 < arg2 && i < 0x80; i++) {
        if (arg1[i] == 3) {
            q = (u8 *)(arg1 + prev);
            q[0] = arg4;
            q[1] = i;
            ret = func_8005F00C(arg0, prev, buf, arg4 & 0xFF);
            prev = i;
            if (ret != 0) {
                return ret;
            }
            (*arg5)++;
        }
    }
    *arg3 = start;
    if (i == 0x80 && *arg5 < arg2) {
        *arg6 = prev;
        return ret;
    }
    *(u16 *)((u8 *)arg1 + (prev << 1)) = 1;
    ret = func_8005F00C(arg0, prev, buf, arg4);
    *arg6 = 0;
    return ret;
}
