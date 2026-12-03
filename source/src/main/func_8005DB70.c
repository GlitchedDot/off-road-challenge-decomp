#include "common.h"

extern s32 D_80084D20;
extern void *D_80084D24;
extern void *D_80084D28;
extern void *D_80084D2C;
extern s32 D_80084D30;
extern s32 D_80084D34;
extern s32 D_80084D38;
extern u8 D_8008DFA8[];
extern u8 D_8008F160[];
extern u8 D_8008F178[];
extern u8 D_8008F190[];
extern u8 D_8008F1A8[];
extern u32 D_80094B00[];

extern void func_80062A10(void);
extern void func_80061EF0(void *, void *, s32);
extern void func_800626A0(s32, void *, void *);
extern s32 func_80061FF0(s32);
extern void func_80062740(s32, s32);
extern s32 func_80061D00(void);
extern void func_80061F20(void *, s32, void *, void *, void *, s32);
extern void func_80066270(void);
extern void func_800628B0(void *);
extern void func_80061D20(s32);
extern void func_8005DD08(void);

void func_8005DB70(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;
    s32 *st;
    u8 *p1;
    u8 *p2;

    st = &D_80084D20;
    if (*st != 0) {
        return;
    }
    func_80062A10();
    func_80061EF0(D_8008F160, D_8008F178, 5);
    p1 = D_8008F190;
    *(s16 *)(p1 + 0) = 0xD;
    *(s8 *)(p1 + 2) = 0;
    *(s32 *)(p1 + 4) = 0;
    p2 = D_8008F1A8;
    *(s16 *)(p2 + 0) = 0xE;
    *(s8 *)(p2 + 2) = 0;
    *(s32 *)(p2 + 4) = 0;
    func_800626A0(7, D_8008F160, p1);
    func_800626A0(3, D_8008F160, p2);
    var_s2 = -1;
    temp_v0 = func_80061FF0(0);
    if (temp_v0 < arg0) {
        var_s2 = temp_v0;
        func_80062740(0, arg0);
    }
    temp_v0_2 = func_80061D00();
    *st = 1;
    D_80084D24 = D_8008DFA8;
    D_80084D28 = D_8008F160;
    D_80084D2C = D_8008F160;
    D_80084D30 = 0;
    D_80084D34 = 0;
    D_80084D38 = 0;
    func_80061F20(D_8008DFA8, 0, func_8005DD08, st, (u8 *)D_80094B00 - 0x59A0, arg0);
    func_80066270();
    func_800628B0(D_8008DFA8);
    func_80061D20(temp_v0_2);
    if (var_s2 != -1) {
        func_80062740(0, var_s2);
    }
}
