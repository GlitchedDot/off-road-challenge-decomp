#include "common.h"

extern s32 D_8012C260;
extern u32 D_80085AB0;
extern u32 D_80085AB4;
extern s32 D_80085AB8;
extern s32 D_80000300;
extern s32 D_8000030C;
extern u8 D_8000031C;
extern s32 func_80068F20(void);
extern void func_80069000(s32);
extern void func_80069020(void);
extern s32 func_80066390(s32, s32 *);
extern s32 func_80066420(s32, s32);
extern void func_80061E40(s32, s32);
extern void func_80061C80(s32, s32);
extern void func_80068350(s32, s32 *);
extern void func_80061790(void *, s32);
void func_800620A0(void) {
    s32 sp10; s32 sp14; u32 size;
    REG_S32_V0(rlo);
    REG_S32_V1(rhi);
    sp14 = 0;
    D_8012C260 = 1;
    ((void (*)(s32))setProcessorOffroadData)(func_80068F20() | 0x20000000);
    func_80069000(0x01000800);
    while (func_80066390(0x1FC007FC, &sp10) != 0) { }
    while (func_80066420(0x1FC007FC, sp10 | 8) != 0) { }
    ASM_W800620A0_VECS();
    func_80061E40(0x80000000, 0x190);
    func_80061C80(0x80000000, 0x190);
    func_80069020();
    func_80068350(4, &sp14);
    size = sp14 & ~0xF;
    sp14 = size;
    if (size != 0) { *(u64 *)(void *)&D_80085AB0 = size; }
    ASM_W800620A0_MUL3(rlo, rhi);
    D_80085AB0 = rlo;
    D_80085AB4 = rhi;
    if (D_8000030C == 0) { func_80061790(&D_8000031C, 0x40); }
    ASM_W800620A0_MODE();
}
