#include "common.h"

extern s32 D_80085A60;
extern s32 D_80085AB0;
extern s32 D_80085AB4;
extern u8 D_80094B00[];
extern u8 D_800970E4;
extern u8 D_80102110;
extern u8 D_801021C0[];
extern u8 D_8012C470[];

u64 func_80062010(void);
u64 func_80069C40(s32, s32, u64);
void func_80061EF0(void *, void *, s32);
void func_800623F0(void *, void *, s32);
s32 func_80062810(void *, u64, u64, void *, void *);
s32 func_80066490(s32, void *);
void func_80066550(void);
void func_8005E8E0(s32, s32);
void func_8005E994(s32);

s32 func_8005E710(u8 *arg0, s32 arg1, s32 arg2) {
    u64 t0;
    u64 t2;
    u64 z;
    u8 *dst;
    u8 sp20[0x20];
    u8 sp40[0x18];
    u8 sp58[0x8];
    s32 ret;

    if (D_80085A60 != 0) {
        return 0;
    }
    D_80085A60 = 1;
    t0 = func_80062010();
    if (func_80069C40(D_80085AB0, D_80085AB4, 2) > t0) {
        func_80061EF0(sp40, sp58, 1);
        z = 0;
        t2 = func_80069C40(D_80085AB0, D_80085AB4, 2);
        ASM_DEP2(z, t2);
        dst = sp20;
        ASM_KEEP_R(dst);
        t2 = t2 - t0;
        func_80062810(dst, t2, z, sp40, sp58);
        func_800623F0(sp40, sp58, 1);
    }
    D_800970E4 = 4;
    func_8005E994(0);
    func_80066490(1, D_80094B00);
    func_800623F0(arg0, sp58, 1);
    ret = func_80066490(0, D_80094B00);
    func_800623F0(arg0, sp58, 1);
    func_8005E8E0(arg1, arg2);
    D_80102110 = 0;
    func_80066550();
    func_80061EF0(D_8012C470, D_801021C0, 1);
    return ret;
}
