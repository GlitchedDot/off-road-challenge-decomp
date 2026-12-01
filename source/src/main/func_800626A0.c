#include "common.h"

s32 func_80061D00(void);
void func_80061D20(s32 arg0);
extern s32 D_8012C178[];

void func_800626A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 t = func_80061D00();
    s32 *p = &D_8012C178[arg0 * 2];
    p[0] = arg1;
    p[1] = arg2;
    func_80061D20(t);
}
