#include "common.h"

extern s32 func_800678EC(void *);
extern s32 func_80066AD0(s32, s32, s32, s32, s32);

s32 func_8005F00C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 r;

    arg0[0x65] = arg3;
    r = func_800678EC(arg0);
    if (r == 0) {
        i = 0;
        arg1 <<= 3;
        for (; i < 8; i++) {
            if (func_80066AD0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), (arg1 + i) & 0xFFFF, arg2, 0) != 0) {
                arg0[0x65] = 0;
                goto done;
            }
        }
        arg0[0x65] = 0;
done:
        r = func_800678EC(arg0);
    }
    return r;
}
