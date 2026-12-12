#include "common.h"

typedef struct Node45344 {
    char pad0[4];
    struct Node45344 *next;
    char pad8[0xC];
    s32 flags;
    char pad18[0x10];
    s32 arr[1];
} Node45344;

extern volatile s32 D_8007F95C;

void func_80045344(s32 arg0, s32 arg1, Node45344 *prev, s32 idx) {
    REG_PTR_A0(node);
    REG_PTR_T0(cur);
    REG_PTR_A1(next);
    REG_PTR_A0(tmp);
    REG_PTR_V1(cp);
    REG_PTR_V0(np);
    s32 cv;
    s32 nv;
    s32 flags;
    s32 off;

    node = prev->next;
    if (node == 0) return;
    next = ((Node45344 *)node)->next;
    cur = node;
    if (next == 0) return;
    off = idx << 2;
    do {
        cp = (Node45344 *)((u32)off + (u32)cur);
        cv = *(s32 *)((u8 *)cp + 0x28);
        np = (Node45344 *)((u32)off + (u32)next);
        nv = *(s32 *)((u8 *)np + 0x28);
        flags = ((Node45344 *)cur)->flags;
        if (cv > nv && (flags & D_8007F95C)) {
            prev->next = (Node45344 *)next;
            tmp = ((Node45344 *)next)->next;
            prev = (Node45344 *)next;
            ((Node45344 *)next)->next = (Node45344 *)cur;
            next = tmp;
            ((Node45344 *)cur)->next = tmp;
        } else {
            tmp = ((Node45344 *)next)->next;
            prev = (Node45344 *)cur;
            cur = next;
            next = tmp;
        }
        off = idx << 2;
    } while (tmp != 0);
}
