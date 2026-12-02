#include "common.h"

extern s32 func_80061D00(void);
extern s32 func_80061B60(void);
extern void func_80061D20(s32);
extern u32 D_80090438;
extern u32 D_80097160;

s64 func_80062010(void) {
    s32 lock;
    s32 now;
    u32 base;
    u64 c;
    u32 d;

    lock = func_80061D00();
    now = func_80061B60();
    base = D_80090438;
    c = *(u64 *)&D_80097160;
    d = now - base;
    func_80061D20(lock);
    return c + d;
}
