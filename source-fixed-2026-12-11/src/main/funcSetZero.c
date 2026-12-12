#include "common.h"

extern s32 D_80100128;
extern s32 D_800959AC;
extern s32 D_800963CC;
extern s32 D_8010224C;

void funcSetZero(void) {
    D_80100128 = 0;
    D_800959AC = 0;
    D_800963CC = 0;
    D_8010224C = 0;
    ASM_NOP();
}
