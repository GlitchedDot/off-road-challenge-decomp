#include "common.h"

extern void *func_8005C88C(void);
extern s32 func_8005CCC8(u8 *, u8 **, s16);

typedef struct { s32 f0; s32 f4; s16 f8; s16 fA; s32 fC; s32 f10; } Pkt;
typedef struct { u8 pad00[8]; u8 *f8; u8 *fC; u8 pad10[0xC8]; s32 fD8; } Node;

s32 func_8005CBA0(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *node;
    u8 *obj;
    Pkt *p;
    s32 r;
    u16 v;
    u8 b;

    v = *(u16 *)arg2;
    node = 0;
    *(u16 *)(arg1 + 0x16) = v;
    b = *(u8 *)(arg2 + 4);
    *(s32 *)(arg1 + 0xC) = 0;
    *(s16 *)(arg1 + 0x1A) = b;
    *(u16 *)(arg1 + 0x18) = *(u16 *)(arg2 + 2);
    *(s16 *)(arg1 + 0x14) = 0;
    *(s32 *)(arg1 + 8) = 0;
    r = func_8005CCC8(arg0, &node, *(s16 *)arg2);
    if (node != 0) {
        obj = ((Node *)node)->fC;
        if (r != 0) {
            ((Node *)node)->fD8 = 0x200;
            *(s32 *)(*(u8 **)(node + 8) + 8) = 0;
            p = func_8005C88C();
            p->f4 = *(s32 *)(arg0 + 0x1C);
            p->f8 = 0xB;
            p->fC = 0;
            p->f10 = ((Node *)node)->fD8 - 0x40;
            (*(void (**)(u8 *, s32, Pkt *))(obj + 8))(obj, 3, p);
            p = func_8005C88C();
            if (p != 0) {
                p->f4 = *(s32 *)(arg0 + 0x1C) + ((Node *)node)->fD8;
                p->f8 = 0xF;
                p->f0 = 0;
                (*(void (**)(u8 *, s32, Pkt *))(obj + 8))(obj, 3, p);
            }
        } else {
            ((Node *)node)->fD8 = 0;
        }
        *(u8 **)(node + 8) = arg1;
        *(u8 **)(arg1 + 8) = node;
    }
    return node != 0;
}
