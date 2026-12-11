#include "common.h"

typedef struct Block {
    struct Block *next;
    struct Block *prev;
    u32 unk8;
    u32 unkC;
    u64 size;
} Block;

extern Block *D_80085AF0;
s32 func_80061D00(void);
void func_80061D20(s32);

u64 func_80062C00(Block *arg0) {
    s32 state;
    Block *b;
    u64 sz;

    state = func_80061D00();
    b = D_80085AF0->next;
    sz = arg0->size;
    while (b != D_80085AF0 && b->size < sz) {
        sz -= b->size;
        b = b->next;
    }
    arg0->size = sz;
    if (b == D_80085AF0) {
        arg0->next = b;
    } else {
        b->size -= sz;
        arg0->next = b;
    }
    arg0->prev = b->prev;
    b->prev->next = arg0;
    b->prev = arg0;
    func_80061D20(state);
    return sz;
}
