#include "common.h"

extern u8 D_8012C520;
extern u8 D_8012C524;
extern u8 D_8012C525;
extern u8 D_8012C526;
extern u8 D_8012C527;
extern u8 D_8012C528;
extern u8 D_8012C529;
extern u8 D_8012C52C[];
extern u8 *D_80085A8C;
extern void func_80068350(s32, u32 *);
extern void func_80061790(void *, s32);
extern s32 func_80061D00(void);
extern void func_80061D20(s32);

u8 *func_80060D50(void) {
    REG_U8P_S1(p);
    REG_U8P_S0(q);
    u32 val;
    u32 cond;

    p = D_8012C52C;
    cond = *(u32 *)p;
    val = 0;
    if (cond != 0xB0000000) {
        D_8012C524 = 0;
        *(u32 *)p = 0xB0000000;
        func_80068350(0, &val);
        D_8012C529 = 0;
        D_8012C528 = (u8)(val >> 8);
        D_8012C525 = (u8)val;
        D_8012C526 = (u8)((val >> 16) & 0xF);
        D_8012C527 = (u8)((val >> 20) & 0xF);
        func_80061790(p + 8, 0x60);
        q = p - 0xC;
        {
            s32 lock = func_80061D00();
            u8 *old = D_80085A8C;
            D_80085A8C = q;
            *(u8 **)q = old;
            func_80061D20(lock);
        }
    }
    return &D_8012C520;
}
