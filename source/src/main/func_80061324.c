#include "common.h"

extern s32 D_80085AA0;
extern u8 D_80090390[];
extern u8 D_800D53F8[];
extern u8 D_800D5310[];
extern u8 D_800D5420[];

void func_80061EF0(void *, void *, s32);
void func_800623F0(void *, void *, s32);
void func_80062570(void *, s32, s32);

void func_80061324(void) {
    s32 buf[2];
    if (D_80085AA0 == 0) {
        D_80085AA0 = 1;
        func_80061EF0((u8 *)D_800D5310 + 0xE8, D_80090390, 1);
        func_80062570((u8 *)D_800D5420 - 0x28, 0, 0);
    }
    func_800623F0(D_800D53F8, buf, 1);
}
