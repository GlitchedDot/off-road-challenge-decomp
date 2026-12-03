#include "common.h"

extern s32 func_80061D00(void);
extern void func_80061D20(s32);
extern void func_800629D0(void *, void *);
extern void func_80068D3C(void *, void *);
extern void func_80068C34(void *);
extern u8 *D_80085AE0;
extern u8 *D_80085AD8;

void func_80062740(u8 *arg0, s32 arg1) {
    s32 lock;
    u8 *h;

    lock = func_80061D00();
    if (arg0 == 0) {
        arg0 = D_80085AE0;
    }
    if (*(s32 *)(arg0 + 4) != arg1) {
        h = D_80085AE0;
        *(s32 *)(arg0 + 4) = arg1;
        if (arg0 != h) {
            if (*(u16 *)(arg0 + 0x10) != 1) {
                func_800629D0(*(void **)(arg0 + 8), arg0);
                func_80068D3C(*(void **)(arg0 + 8), arg0);
            }
        }
        if (*(s32 *)(D_80085AE0 + 4) < *(s32 *)(D_80085AD8 + 4)) {
            *(s16 *)(D_80085AE0 + 0x10) = 2;
            func_80068C34(&D_80085AD8);
        }
    }
    func_80061D20(lock);
}
