#include "common.h"

typedef struct Node80044158 {
    struct Node80044158 *next;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Node80044158;

extern Node80044158 * volatile D_80100104;

Node80044158 *func_80044158(s32 arg0, s32 arg1) {
    Node80044158 **pp;
    Node80044158 *p;
    s32 key;
    Node80044158 *stop;

    pp = &D_80100104;
    key = arg0 & arg1;
    if (*pp == 0) {
        goto zero;
    }
    stop = (Node80044158 *)D_80106000;
loop:
    p = *pp;
    if (key == (p->unkC & arg1)) {
        if (p != stop) {
            return p;
        }
    }
    if (p->next == 0) {
        goto zero;
    }
    pp = (Node80044158 **)p;
    goto loop;
zero:
    return 0;
}
