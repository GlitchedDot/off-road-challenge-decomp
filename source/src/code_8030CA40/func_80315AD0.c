#include "common.h"

extern s32 D_80322B80;
extern s32 D_80322BD8;
extern s32 D_80322C20;
extern s32 D_80322C38;
extern s32 D_80322C60;
extern s32 D_80322C68;
extern s32 D_80322CAC;

void func_80315AD0(void) {
    D_80322C20 = 0x40000000;
    D_80322C38 = 0x40000000;
    D_80322B80 = 0x40000000;
    D_80322BD8 = 0x200;
    D_80322CAC = 0;
    D_80322C60 = 0;
    D_80322C68 = 0x180;
    ASM_NOP();
}
