#include "common.h"

typedef struct {
    f32 x;
    u8 pad[12];
} Node16;

extern s16 D_8006DA14;
extern volatile Node16 D_80103A68[];

s32 func_8030CD18(s32 arg0) {
    REG_F32_F2(v);
    REG_F32_F0(nhalf);
    s32 i = D_8006DA14;
    f32 half = 0.5f;

    ASM_NOP_F(half);
    if (D_80103A68[i].x > half) {
        return 1;
    }
    v = D_80103A68[i].x;
    nhalf = -0.5f;
    ASM_NOP_F(nhalf);
    if (v < nhalf) {
        return 0;
    }
    return arg0;
}
