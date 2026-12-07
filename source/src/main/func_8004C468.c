#include "common.h"

typedef struct Node {
    void *unk0;
    struct Node *next;
} Node;

extern Node *D_8007F86C;
extern Node *D_8007F868;

void func_8004C468(Node *arg0) {
    REG_PTR_A1(cur);
    REG_PTR_A2(other);
    REG_PTR_A3(prev);
    REG_PTR_V1(next);
    REG_PTR_V0(otherNext);

    cur = D_8007F86C;
    other = D_8007F868;
    prev = cur;

loop:
    cur = ((Node *)cur)->next;
    if (cur == NULL) {
        goto end;
    }
    if ((s32)arg0 != (s32)cur) {
        prev = cur;
        goto loop;
    }
    next = ((Node *)cur)->next;
    otherNext = ((Node *)other)->next;
    ((Node *)prev)->next = next;
    ((Node *)cur)->next = otherNext;
    ((Node *)other)->next = cur;
end:;
}
