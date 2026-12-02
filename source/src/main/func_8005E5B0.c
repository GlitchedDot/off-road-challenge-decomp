#include "common.h"

extern u8 D_80094B00[];
extern u8 D_800970E4;

typedef struct {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    u16 f4;
    u8 f6;
    u8 f7;
} InRec __attribute__((packed));

typedef struct {
    u16 f0;
    u8 f2;
    u8 f3;
    u8 f4;
    u8 f5;
} OutRec __attribute__((packed));

void func_8005E5B0(u8 *arg0) {
    InRec tmp;
    InRec *in;
    OutRec *out;
    s32 i;
    u8 t;

    out = (OutRec *)arg0;
    in = (InRec *)D_80094B00;
    i = 0;
    while (i < D_800970E4) {
        tmp = *in;
        t = (tmp.f2 & 0xC0) >> 4;
        out->f4 = t;
        if (t == 0) {
            out->f0 = tmp.f4;
            out->f2 = tmp.f6;
            out->f3 = tmp.f7;
        }
        i++;
        in++;
        out++;
    }
}
