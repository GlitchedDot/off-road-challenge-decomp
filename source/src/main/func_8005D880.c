#include "common.h"

extern void func_80061470(void *, void *, s32);
extern s32 func_80062D10(s32);
extern void func_80061E40(void *, s32);
extern s32 func_80066140(s32);
extern s32 func_80066170(s32, s32, s32, s32);
extern s32 func_80066100();
extern void updateOffroadData(s32);

extern u8 D_8008DF60[];
extern volatile s32 D_8008DF64;
extern s32 D_8008DF70;
extern s32 D_8008DF78;
extern s32 D_8008DF7C;
extern s32 D_8008DF80;
extern s32 D_8008DF88;
extern s32 D_8008DF8C;
extern s32 D_8008DF90;
extern s32 D_8008DF98;
extern s32 D_8008DF9C;

void func_8005D880(u8 *arg0) {
    u8 *p;

    p = D_8008DF60;
    func_80061470(arg0, p, 0x40);
    if (D_8008DF70 != 0) {
        D_8008DF70 = func_80062D10(D_8008DF70);
    }
    if (D_8008DF78 != 0) {
        D_8008DF78 = func_80062D10(D_8008DF78);
    }
    if (D_8008DF80 != 0) {
        D_8008DF80 = func_80062D10(D_8008DF80);
    }
    if (D_8008DF88 != 0) {
        D_8008DF88 = func_80062D10(D_8008DF88);
    }
    if (D_8008DF8C != 0) {
        D_8008DF8C = func_80062D10(D_8008DF8C);
    }
    if (D_8008DF90 != 0) {
        D_8008DF90 = func_80062D10(D_8008DF90);
    }
    if (D_8008DF98 != 0) {
        D_8008DF98 = func_80062D10(D_8008DF98);
    }
    if (D_8008DF64 & 1) {
        D_8008DF78 = D_8008DF98;
        D_8008DF7C = D_8008DF9C;
        *(s32 *)(arg0 + 4) &= ~1;
        if (D_8008DF64 & 4) {
            D_8008DF70 = *(s32 *)((*(u32 *)(arg0 + 0x38) + 0xBFC) | 0xA0000000);
        }
    }
    func_80061E40(p, 0x40);
    updateOffroadData(0x2B00);
    while (func_80066140(0x4001000) == -1) {
    }
    while (func_80066170(1, 0x4000FC0, (s32)p, 0x40) == -1) {
    }
    while (func_80066100() != 0) {
    }
    while (func_80066170(1, 0x4001000, *(s32 *)(p + 8), *(s32 *)(p + 0xC)) == -1) {
    }
}
