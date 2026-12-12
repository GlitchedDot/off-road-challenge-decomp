#include "common.h"

extern u8 *D_8031DEA8[];
extern u8 D_80095F9C[];
extern f32 D_80322BCC;

void func_80310538(void) {
    s32 i = 0, j, idx;
    u8 **rbase = (u8 **)(D_80095F9C + 0xE8);
    f32 k = D_80322BCC;
    u8 **base = D_8031DEA8;
    u8 **q = base - 0x1C;
    u8 *p;
    f32 d, zc;

    for (; i < 4; i++) {
        for (j = 0; j < 8; j++) {
            idx = i * 8 + j;
            p = base[idx];
            d = *(f32 *)p - *(f32 *)(*q);
            ASM_NOP();
            zc = *(f32 *)(p + 8) - *(f32 *)(*q + 8);
            *(f32 *)(rbase[idx] + 0x30) = d * k + *(f32 *)(*q);
            ASM_NOP();
            *(f32 *)(rbase[idx] + 0x38) = zc * k + *(f32 *)(*q + 8);
        }
        q++;
    }
}
