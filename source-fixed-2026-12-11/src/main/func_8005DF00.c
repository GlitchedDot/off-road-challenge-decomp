#include "common.h"

extern void *D_80085E14;

void func_8005DF00(void *arg0) {
    s32 temp;
    void *p;

    temp = func_80061D00();
    p = D_80085E14;
    *(void **)((s8 *)p + 8) = arg0;
    *(u16 *)((s8 *)p + 0) = 1;
    *(s32 *)((s8 *)p + 0xC) = *(s32 *)((s8 *)(*(void **)((s8 *)p + 8)) + 4);
    func_80061D20(temp);
}
