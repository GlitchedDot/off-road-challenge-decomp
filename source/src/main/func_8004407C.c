#include "common.h"

extern void *D_80100104;
extern void *D_80103AB8;

void func_8004407C(void *arg0) {
    void **cur;
    void *node;
    if (arg0 == NULL) {
        return;
    }
    if (arg0 == D_80106000) {
        return;
    }
    cur = &D_80100104;
    if (*cur == NULL) {
        return;
    }
    while (1) {
        node = *cur;
        if (arg0 == node) {
            void *next = *(void **)node;
            void *old = D_80103AB8;
            D_80103AB8 = node;
            *cur = next;
            *(void **)node = old;
            return;
        }
        cur = node;
        if (*cur == NULL) {
            return;
        }
    }
}
