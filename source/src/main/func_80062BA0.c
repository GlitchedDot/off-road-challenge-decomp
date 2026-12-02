#include "common.h"

extern s32 D_80103374;
extern s32 func_80061B60(void);
extern s32 func_80061D00(void);
extern void func_80061D20(s32);
extern void func_80068FF0(s32);

void func_80062BA0(s64 arg0, s32 arg1) {
    s32 temp_s2 = func_80061D00();
    s32 temp_v0 = func_80061B60();
    s64 cmp;

    cmp = (u32)temp_v0 + arg0;
    D_80103374 = temp_v0;
    func_80068FF0((s32)cmp);
    func_80061D20(temp_s2);
}
