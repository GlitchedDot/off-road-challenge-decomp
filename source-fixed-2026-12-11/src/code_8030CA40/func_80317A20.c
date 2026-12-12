#include "common.h"

extern s32 func_80317C34(void);
extern s32 func_80317C94(void);
extern void func_8031BF08(s32 a, s32 b, void *c);
extern s32 D_8006D9BC;
extern s32 D_8006D9C0;
extern s32 D_801033E0;
extern s32 D_8031EBD0;
extern s32 D_80322CC8;
extern u8 D_80321B98[];
extern u8 D_80321BA4[];
extern u8 D_80321BB4[];
extern u8 D_80321BC4[];

s32 func_80317A20(void) {
    REG_S32_V0(d);
    s32 one;

    d = D_8031EBD0 - 1;
    D_8031EBD0 = d;
    if (d <= 0) {
        one = 1;
        D_80322CC8 = one;
        ASM_NOP_R(one);
    } else if (D_8006D9BC == 1 && D_8006D9C0 == 0) {
        func_80317C94();
    } else if (D_8006D9C0 == 1 && D_8006D9BC == 0) {
        func_80317C34();
    } else {
        D_801033E0 = 0x60;
        func_8031BF08(0x100, 0x55, D_80321B98);
        func_8031BF08(0x100, 0x78, D_80321BA4);
        func_8031BF08(0x100, 0x9B, D_80321BB4);
        func_8031BF08(0x100, 0xBE, D_80321BC4);
    }
    return 0;
}
