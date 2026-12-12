#include "common.h"

extern s32 D_80085E20;
extern u8 D_800903A0[];
extern u8 D_8015E5E8[];
extern u8 D_8015E5D0[];
extern u8 D_8015E5CC[];

void func_80061EF0(void *, void *, s32);
void func_800623F0(void *, void *, s32);
void func_80062570(void *, s32, s32);

void func_800665A4(void) {
    s32 buf[2];
    if (D_80085E20 == 0) {
        D_80085E20 = 1;
        func_80061EF0((u8 *)D_8015E5D0 + 0x18, D_800903A0, 1);
        func_80062570((u8 *)D_8015E5CC + 0x1C, 0, 0);
    }
    func_800623F0(D_8015E5E8, buf, 1);
}
