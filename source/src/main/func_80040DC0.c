#include "common.h"

extern s32 offroadVar_8006EBD0;
extern s32 D_8006EBD4;
extern s32 D_8006EBD8;
extern s32 D_8006EBDC;

void func_80040DC0(void) {
    s32 a = D_8006EBD4;
    s32 b = D_8006EBDC;

    offroadVar_8006EBD0 = a;
    D_8006EBD8 = b;
    ASM_NOP();
}
