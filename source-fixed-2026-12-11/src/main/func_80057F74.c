#include "common.h"

extern s32 D_80084B08;
extern s8 D_80084C74;
extern s32 D_80084C78;
extern s32 D_80084C7C;

void func_80057F74(void *arg0) {
    REG_PTR_V1(p);
    REG_S32_T6(v1);
    REG_S32_T7(v2);
    REG_S32_T8(v3);
    REG_S32_AT(gbase);

    ASM_W80057F74_LA(p);
    *(void **)p = arg0;
    v1 = *(s32 *)((u8 *)arg0 + 0x1C);
    D_80084C78 = v1;
    v2 = *(s32 *)((u8 *)arg0 + 0x18);
    ASM_W80057F74_LUI_C7C(gbase);
    ASM_W80057F74_LW_B08(v3);
    *(s32 *)((u8 *)gbase + 0x4C7C) = v2;
    ASM_W80057F74_LUI_C74(gbase);
    *(u8 *)((u8 *)gbase + 0x4C74) = (s8)v3;
}
