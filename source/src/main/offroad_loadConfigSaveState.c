#include "common.h"

/* identical to setOffroadState (matched), with its names changed by decomp.wtf */
extern s32 D_80090428;

void offroad_loadConfigSaveState(s32 arg0) {
    D_80090428 = arg0;
    ASM_NOP();
}
