#include "common.h"

extern u64 func_80062C00(void *);
extern void func_80062BA0(u64);
extern void **D_80085AF0;

typedef struct {
    s32 f0;
    s32 f4;
    u64 f8;
    u64 f10;
    s32 f18;
    s32 f1C;
} Obj62810;

s32 func_80062810(Obj62810 *o, s32 arg1, u64 v, u64 w, s32 x, s32 y) {
    u64 r;

    o->f0 = 0;
    o->f4 = 0;
    o->f10 = v;
    o->f8 = w;
    if (v == 0) {
        o->f10 = w;
    }
    o->f18 = x;
    o->f1C = y;
    r = func_80062C00(o);
    if ((void *)*D_80085AF0 == (void *)o) {
        func_80062BA0(r);
    }
    return 0;
}
