#include "common.h"

extern s32 D_80085A70;
extern void *D_80085A74;
extern void *D_80085A78;
extern void *D_80085A7C;
extern void *D_80085A80;
extern void *D_80085A84;
extern void *D_80085A88;
extern s32 D_80085AA0;
extern u8 D_8008F1C0[];
extern u8 D_80090370[];
extern u8 D_80090388[];
extern u8 D_800D53F8[];
extern u32 D_80094B00[];

extern void func_80060B80(void);
extern void func_80060F10(void);
extern void func_800612D0(void);
extern s32 func_80061D00(void);
extern void func_80061D20(s32);
extern void func_80061EF0(void *, void *, s32);
extern void func_80061F20(void *, s32, void *, void *, void *, s32);
extern s32 func_80061FF0(s32);
extern void func_800626A0(s32, void *, u32);
extern void func_80062740(s32, s32);
extern void func_800628B0(void *);
extern void func_800683F0(void);

void func_800609F0(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;
    s32 *st;
    u8 *p;

    st = &D_80085A70;
    if (*st != 0) {
        return;
    }
    func_80061EF0(arg1, arg2, arg3);
    p = D_80090370;
    func_80061EF0(p, D_80090388, 1);
    if (D_80085AA0 == 0) {
        func_800612D0();
    }
    func_800626A0(8, p, 0x22222222);
    var_s2 = -1;
    temp_v0 = func_80061FF0(0);
    if (temp_v0 < arg0) {
        var_s2 = temp_v0;
        func_80062740(0, arg0);
    }
    temp_v0_2 = func_80061D00();
    *st = 1;
    D_80085A80 = D_800D53F8;
    D_80085A84 = func_800683F0;
    D_80085A88 = func_80060B80;
    D_80085A74 = D_8008F1C0;
    D_80085A78 = arg1;
    D_80085A7C = p;
    func_80061F20(D_8008F1C0, 0, func_80060F10, st, (u8 *)D_80094B00 - 0x4790, arg0);
    func_800628B0(D_8008F1C0);
    func_80061D20(temp_v0_2);
    if (var_s2 != -1) {
        func_80062740(0, var_s2);
    }
}
