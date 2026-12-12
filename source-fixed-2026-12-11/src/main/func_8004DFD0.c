#include "common.h"

extern s32 D_800839A4;
extern s32 D_800839A0;

void func_8004DFD0(s32 arg0, s32 arg1) {
    D_800839A4 = arg0;
    D_800839A0 = arg1;
    ASM_NOP();
}
