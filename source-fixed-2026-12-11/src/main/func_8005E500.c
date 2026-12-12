#include "common.h"

extern s32 func_800665A4(void);
extern void func_8005E64C(s32);
extern s32 func_80066490(s32, void *);
extern s32 func_800623F0(void *, s32, s32);
extern s32 func_80066610(void);
extern u8 D_80102110;
extern u32 D_80094B00[16];

s32 func_8005E500(u8 *arg0) {
    s32 i;
    s32 r;
    REG_S32_A0(fill);

    func_800665A4();
    fill = 0xFF;
    if (D_80102110 != 1) {
        func_8005E64C(fill);
        func_80066490(1, D_80094B00);
        func_800623F0(arg0, 0, 1);
        fill = 0xFF;
    }
    for (i = 0xF; i >= 0; i--) {
        D_80094B00[i] = fill;
    }
    D_80094B00[15] = 0;
    r = func_80066490(0, D_80094B00);
    D_80102110 = 1;
    func_80066610();
    return r;
}
