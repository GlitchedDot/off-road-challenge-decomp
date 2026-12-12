#include "common.h"

extern void *func_8005C88C(void);
extern s32 func_8005C9AC(u8 *, s32, s32);

void func_8005CF90(u8 *arg0, u8 *arg1, s16 arg2, s32 arg3) {
    u8 *node;
    u8 *obj;
    u8 *w;
    s32 d;
    s32 v;

    if (*(u8 **)(arg1 + 8) != 0) {
        node = func_8005C88C();
        if (node != 0) {
            w = *(u8 **)(arg1 + 8);
            d = *(s32 *)(w + 0xD8);
            v = *(s32 *)(arg0 + 0x1C) + d;
            *(s16 *)(node + 8) = 0xB;
            *(s32 *)(node + 0xC) = arg2;
            *(s32 *)(node + 4) = v;
            *(s32 *)(node + 0x10) = func_8005C9AC(arg0, arg3, d);
            *(s32 *)(node + 0) = 0;
            obj = *(u8 **)(*(u8 **)(arg1 + 8) + 0xC);
            (*(void (**)(u8 *, s32, u8 *))(obj + 8))(obj, 3, node);
        }
    }
}
