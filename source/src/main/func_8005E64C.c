#include "common.h"

extern u8 D_80094B00[];
extern s32 D_80094B3C;
extern u8 D_800970E4;

typedef struct {
    u8 f0; u8 f1; u8 f2; u8 f3;
    u16 f4;
    s8 f6; s8 f7;
} Rec __attribute__((packed));

void func_8005E64C(void) {
    Rec rec;
    Rec *dst;
    s32 i;

    dst = (Rec *)D_80094B00;
    for (i = 0xF; i >= 0; i--) {
        ((s32 *)dst)[i] = 0;
    }
    D_80094B3C = 1;
    rec.f0 = 0xFF;
    rec.f1 = 1;
    rec.f2 = 4;
    rec.f3 = 1;
    rec.f4 = 0xFFFF;
    rec.f6 = -1;
    rec.f7 = -1;
    for (i = 0; i < D_800970E4; i++) {
        *dst = rec;
        dst++;
    }
    ((u8 *)dst)[0] = 0xFE;
}
