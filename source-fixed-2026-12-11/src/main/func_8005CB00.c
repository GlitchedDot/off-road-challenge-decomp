#include "common.h"

extern void *func_8005C88C(void);
extern void func_8005C924(u8 *, u8 *);

void func_8005CB00(u8 *arg0, u8 *arg1) {
    u8 *w;
    u8 *node;
    u8 *obj;
    s32 v;

    w = *(u8 **)(arg1 + 8);
    if (w != 0) {
        if (*(s32 *)(w + 0xD8) != 0) {
            node = func_8005C88C();
            if (node != 0) {
                v = *(s32 *)(arg0 + 0x1C) + *(s32 *)(*(u8 **)(arg1 + 8) + 0xD8);
                *(s16 *)(node + 8) = 0;
                *(s32 *)(node + 4) = v;
                *(s32 *)(node + 0xC) = *(u8 **)(arg1 + 8);
                obj = *(u8 **)(*(u8 **)(arg1 + 8) + 0xC);
                (*(void (**)(u8 *, s32, u8 *))(obj + 8))(obj, 3, node);
                *(s32 *)(arg1 + 8) = 0;
            }
        } else {
            func_8005C924(arg0, w);
            *(s32 *)(arg1 + 8) = 0;
        }
    }
}
