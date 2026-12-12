#include "common.h"

extern void *D_80100104;
extern void *D_80103AB8;

void func_800440E8(u32 arg0, u32 arg1) {
    void *p;
    void *link;
    void *guard;
    u32 key;

    p = &D_80100104;
    key = arg0 & arg1;
    if (*(void **)p == NULL) {
        return;
    }
    guard = D_80106000;
    link = p;
    while (1) {
        p = *(void **)p;
        if (key == (*(u32 *)((u8 *)p + 0xC) & arg1)) {
            if (p != guard) {
                void *next = *(void **)p;
                void *old = D_80103AB8;
                D_80103AB8 = p;
                *(void **)link = next;
                *(void **)p = old;
                p = link;
            }
        }
        if (*(void **)p == NULL) {
            return;
        }
        link = p;
    }
}
