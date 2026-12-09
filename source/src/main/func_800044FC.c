#include "common.h"

extern s32 D_8006DA10;
extern s32 D_80094968;
extern f32 D_80096330[];
extern s32 D_800D5310[];
extern s32 D_801001F4;
extern s32 D_8010227C[];
extern u8 D_80103EAC[];

f32 func_800044FC(void) {
    if (D_8010227C[D_801001F4] == 0 || D_8006DA10 == 2) {
        f32 z = 0.0f;
        ASM_NOP_F(z);
        ASM_NOP_F(z);
        return z;
    }
    if (*(s32 *)(D_80103EAC + 0x2F4 * D_800D5310[D_801001F4]) != 0 && D_80094968 > 0) {
        if (D_80096330[D_801001F4] < 576.0f) {
            D_80096330[D_801001F4] += 57.6f;
        } else {
            s32 nv = D_80094968 - 1;
            D_80094968 = nv;
            ASM_NOP_R(nv);
        }
    } else if (D_80096330[D_801001F4] > 0.0f) {
        D_80096330[D_801001F4] -= 76.8f;
    }
    return D_80096330[D_801001F4];
}
