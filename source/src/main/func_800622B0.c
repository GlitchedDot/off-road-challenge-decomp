#include "common.h"

extern s32 func_80061D00(void);
extern void func_80061D20(s32);
extern void func_80068C34(void *);
extern void func_800628B0(void *);
extern u8 *D_80085AE0;
extern s32 *processOffroadData(s32 **);

s32 func_800622B0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 lock;
    s32 idx;

    lock = func_80061D00();
    while (*(s32 *)(arg0 + 8) >= *(s32 *)(arg0 + 0x10)) {
        if (arg2 != 1) {
            func_80061D20(lock);
            return -1;
        }
        *(s16 *)(D_80085AE0 + 0x10) = 8;
        func_80068C34(arg0 + 4);
    }
    idx = (*(s32 *)(arg0 + 0xC) + *(s32 *)(arg0 + 0x10) - 1) % *(s32 *)(arg0 + 0x10);
    *(s32 *)(arg0 + 0xC) = idx;
    *(s32 *)(*(s32 *)(arg0 + 0x14) + idx * 4) = arg1;
    *(s32 *)(arg0 + 8) += 1;
    if (*(s32 *)(*(s32 *)(arg0)) != 0) {
        func_800628B0(processOffroadData((s32 **)arg0));
    }
    func_80061D20(lock);
    return 0;
}
