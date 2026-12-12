#include "common.h"

extern void *gOffroadStatePtr;
extern s32 gOffroadChecksumFlag;
extern void *offroadConfigAddr;
extern void *gOffroadChecksumState;

void LoadGame(void *arg0) {
    REG_PTR_A0(p);
    REG_S32_V1(flag);
    REG_S32_V0(one);
    REG_S32_V0(cfg);
    REG_S32_V1(ck);

    p = *(void **)((s8 *)arg0 + 0x38);
    ASM_KEEP_R(p);
    flag = gOffroadChecksumFlag;
    one = 1;
    gOffroadStatePtr = p;
    ASM_NOP();
    if (flag == one) {
        cfg = *(s32 *)((s8 *)p + 8);
        ck = *(s32 *)((s8 *)p + 0xC);
        ASM_NOP_R(ck);
    } else {
        cfg = *(s32 *)((s8 *)p + 0xC);
        ck = *(s32 *)((s8 *)p + 8);
    }
    offroadConfigAddr = (void *)cfg;
    gOffroadChecksumState = (void *)ck;
    ASM_NOP();
}
