#include "common.h"

extern f32 D_8006CF40;
extern u32 D_800962F8;
extern u32 D_800962FC;
extern u32 D_80096300;
extern s32 D_800963B8;
extern s32 D_800CF614;
extern s32 D_80101F7C;
extern f32 D_80103A1C;

void func_80007930(void) {
    f32 var_fv1;
    s32 var_v0;
    u32 temp_a0;
    u32 var_v1;
    u32 *p;
    u32 *q;

    if (D_800CF614 != 0) {
        var_fv1 = D_8006CF40 + D_80103A1C;
        var_v0 = 1;
        if (var_fv1 >= 1.0f) {
            var_v0 = 2;
            var_fv1 -= 1.0f;
        }
        D_80103A1C = var_fv1;
        p = &D_80096300;
        temp_a0 = *p;
        temp_a0 += var_v0;
        if (temp_a0 < 0x64) {
            *p = temp_a0;
            return;
        }
        if ((D_80101F7C != 0) && (D_800963B8 != 0)) {
            D_800963B8 -= 1;
        }
        q = &D_800962FC;
        var_v1 = *q;
        var_v1 += 1;
        if (var_v1 >= 0x3C) {
            var_v1 = 0;
            D_800962F8 += 1;
        }
        *q = var_v1;
        temp_a0 -= 0x64;
        D_80096300 = temp_a0;
    }
}
