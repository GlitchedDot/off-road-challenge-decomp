#include "common.h"

extern s32 D_8012C324;
extern u8 D_800970E4;
extern u8 D_80102110;

typedef struct {
    u8 f0; u8 f1; u8 f2; u8 f3;
    u8 f4; u8 f5; u8 f6; u8 f7;
} Rec __attribute__((packed));

void func_800681CC(u8 arg0) {
    Rec rec;
    Rec *dst;
    s32 *end;
    s32 *p;
    s32 i;

    D_80102110 = arg0;
    i = 0xF;
    p = &D_8012C324;
    for (; i >= 0; i--) {
        *p = 0;
        p--;
    }
    end = &D_8012C324;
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
