#include "common.h"

extern void *func_8005C88C(void);

void func_8005D050(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *node;
    u8 *obj;
    s32 v;

    if (*(u8 **)(arg1 + 8) != 0) {
        node = func_8005C88C();
        if (node != 0) {
            v = *(s32 *)(arg0 + 0x1C) + *(s32 *)(*(u8 **)(arg1 + 8) + 0xD8);
            *(s16 *)(node + 8) = 0xC;
            *(s32 *)(node + 0xC) = arg2 & 0xFF;
            *(s32 *)(node + 0) = 0;
            *(s32 *)(node + 4) = v;
            obj = *(u8 **)(*(u8 **)(arg1 + 8) + 0xC);
            (*(void (**)(u8 *, s32, u8 *))(obj + 8))(obj, 3, node);
        }
    }
}
