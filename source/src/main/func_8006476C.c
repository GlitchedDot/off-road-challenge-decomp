#include "common.h"

s32 func_8006476C(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 *q = arg0;
    switch (arg1) {
    case 1:
        *(u8 **)(arg0 + 0) = arg2;
        break;
    case 3:
        if (*(u8 **)(arg0 + 0x40) != 0) {
            *(u8 **)*(u8 ***)(arg0 + 0x40) = arg2;
        } else {
            *(u8 **)(arg0 + 0x3C) = arg2;
        }
        *(u8 **)(q + 0x40) = arg2;
        break;
    case 4: {
        u8 *o = *(u8 **)(arg0 + 0);
        *(s32 *)(arg0 + 0x38) = 1;
        *(s32 *)(arg0 + 0x48) = 0;
        *(s16 *)(arg0 + 0x1A) = 1;
        if (o != 0) {
            arg0 = o;
            (*(void (**)(u8 *, s32))(arg0 + 8))(arg0, 4);
        }
        break;
    }
    case 9: {
        u8 *o = *(u8 **)(arg0 + 0);
        *(s32 *)(arg0 + 0x48) = 1;
        if (o != 0) {
            arg0 = o;
            (*(void (**)(u8 *, s32))(arg0 + 8))(arg0, 9);
        }
        break;
    }
    default: {
        u8 *o = *(u8 **)(arg0 + 0);
        if (o != 0) {
            arg0 = o;
            (*(void (**)(u8 *, s32))(arg0 + 8))(arg0, arg1);
        }
        break;
    }
    }
    return 0;
}
