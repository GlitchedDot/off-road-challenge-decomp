#include "common.h"

s32 func_800652CC(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *ctx;
    u8 *obj;

    ctx = arg0;
    switch (arg1) {
    case 1:
        *(s32 *)(arg0 + 0) = arg2;
        break;
    case 4:
        *(s32 *)(ctx + 0x20) = 0;
        *(s32 *)(ctx + 0x24) = 1;
        *(s32 *)(ctx + 0x30) = 0;
        *(s32 *)(ctx + 0x1C) = 0;
        obj = *(u8 **)(arg0 + 0);
        if (obj != 0) {
            (*(void (**)(u8 *, s32, s32))(obj + 8))(obj, 4, 0);
        }
        break;
    case 9:
        *(s32 *)(ctx + 0x30) = 1;
        obj = *(u8 **)(arg0 + 0);
        if (obj != 0) {
            (*(void (**)(u8 *, s32, s32))(obj + 8))(obj, 9, 0);
        }
        break;
    case 7:
        *(s32 *)(ctx + 0x18) = arg2;
        break;
    case 8:
        *(s32 *)(ctx + 0x1C) = 1;
        break;
    default:
        obj = *(u8 **)(arg0 + 0);
        if (obj != 0) {
            (*(void (**)(u8 *, s32, s32))(obj + 8))(obj, arg1, arg2);
        }
        break;
    }
    return 0;
}
