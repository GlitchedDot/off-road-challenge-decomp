#include "common.h"

/* identical to func_80068290 (matched), with its names changed by decomp.wtf */
extern u8 D_800970E4;
extern u8 D_80094B00[];

typedef struct {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    u8 f4;
    u8 f5;
    u8 f6;
    u8 f7;
} InRec __attribute__((packed));

typedef struct {
    u16 f0;
    u8 f2;
    u8 f3;
} OutRec __attribute__((packed));

void func_8005E8E0(u8 *arg0, s16 *arg1) {
    InRec tmp;
    InRec *in;
    OutRec *out;
    s32 i;
    u8 mask;
    u8 t;

    out = (OutRec *)arg1;
    mask = 0;
    in = (InRec *)D_80094B00;
    i = 0;
    while (i < D_800970E4) {
        tmp = *in;
        t = (tmp.f2 & 0xC0) >> 4;
        out->f3 = t;
        if (t == 0) {
            out->f0 = tmp.f4 | (tmp.f5 << 8);
            mask |= 1 << i;
            out->f2 = tmp.f6;
        }
        i++;
        in++;
        out++;
    }
    *arg0 = mask;
}
