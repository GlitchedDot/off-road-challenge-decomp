#include "common.h"

typedef struct OffroadTimer OffroadTimer;
struct OffroadTimer {
    OffroadTimer *next;
    OffroadTimer *prev;
    u32 unk8;
    u32 unkC;
    u64 remain;
    s32 unk18;
    s32 unk1C;
};
extern OffroadTimer *D_80085AF0;
extern s32 D_80103374;
extern s32 func_80061B60(void);
extern void func_80062570(s32, s32, s32);
extern void func_80062BA0(u64, u64);
extern void func_80062C00(OffroadTimer *);
extern void func_80068FF0(s32);

void func_80062A64(void) {
    OffroadTimer *node;
    s32 now;
    u64 dt;

    if (D_80085AF0->next == D_80085AF0) {
        return;
    }
    for (;;) {
        node = D_80085AF0->next;
        if (node == D_80085AF0) {
            func_80068FF0(0);
            D_80103374 = 0;
            return;
        }
        now = func_80061B60();
        dt = (u32)(now - D_80103374);
        D_80103374 = now;
        if (node->remain > dt) {
            node->remain -= dt;
            func_80062BA0(node->remain, dt);
            return;
        }
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->next = 0;
        node->prev = 0;
        if (node->unk18) {
            func_80062570(node->unk18, node->unk1C, 0);
        }
        if (*(u64 *)&node->unk8 != 0) {
            node->remain = *(u64 *)&node->unk8;
            func_80062C00(node);
        }
    }
}
