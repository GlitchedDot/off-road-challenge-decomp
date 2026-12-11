#include "common.h"

extern s32 D_80094B3C;
extern u8 D_800970E4;

typedef struct {
    u8 f0; u8 f1; u8 f2; u8 f3;
    u8 f4; u8 f5; u8 f6; u8 f7;
} Rec __attribute__((packed));

void func_8005E994(u8 arg0) {
    Rec rec;
    Rec *dst;
    s32 *end;
    s32 *p;
    s32 i;

    i = 0xF;
    p = &D_80094B3C;
    for (; i >= 0; i--) {
        *p = 0;
        p--;
    }
    end = &D_80094B3C;
    *end = 1;
    rec.f0 = 0xFF;
    rec.f1 = 1;
    rec.f2 = 3;
    rec.f3 = arg0;
    rec.f4 = 0xFF;
    rec.f5 = 0xFF;
    rec.f6 = 0xFF;
    rec.f7 = 0xFF;
    dst = (Rec *)((u8 *)end - 0x3C);
    for (i = 0; i < D_800970E4; i++) {
        *dst = rec;
        dst++;
    }
    ((u8 *)dst)[0] = 0xFE;
}
