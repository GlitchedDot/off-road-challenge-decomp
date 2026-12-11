#include "common.h"

typedef struct RdEntry {
    s32 e0;
    s32 e4;
    s32 e8;
    s32 eC;
    s32 e10;
} RdEntry;

typedef struct RdDesc {
    s32 pad00;
    s32 pad04;
    s32 d08;
    s32 d0C;
    s32 d10;
    s32 d14;
    s32 d18;
    u32 d1C;
    s32 d20;
    s32 pad24;
    RdEntry entries[1];
} RdDesc;

typedef struct RdState {
    u16 flags;
    u16 pad2;
    s32 f4;
    RdDesc *desc;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    f32 f24;
    u16 f28;
    u16 pad2A;
    s32 f2C;
} RdState;

typedef struct Quad {
    u32 w[4];
} Quad;

extern RdState *volatile D_80085E10;
extern RdState *volatile D_80085E14;
s32 func_80062D10(s32);

void func_8005E110(void) {
    RdState *p = D_80085E14;
    RdDesc *d = p->desc;
    s32 idx = *(vu32 *)0xA4400010 & 1;
    s32 a1 = func_80062D10(p->f4) + d->entries[idx].e0;

    if (p->flags & 2) {
        p->f20 |= d->d20 & ~0xFFF;
    } else {
        p->f20 = d->d20;
    }
    if (p->flags & 4) {
        p->f2C = (u32)(p->f24 * (f32)((u32)d->entries[idx].e4 & 0xFFF));
        p->f2C |= d->entries[idx].e4 & ~0xFFF;
    } else {
        p->f2C = d->entries[idx].e4;
    }
    {
        u32 bit = p->flags & 0x20;
        s32 mask = bit == 0;
        u32 s3 = d->d1C;

        s3 &= -mask;
        if (p->flags & 0x40) {
            p->f2C = 0;
            a1 = func_80062D10(p->f4);
        }
        if (p->flags & 0x80) {
            p->f2C = (p->f28 << 16) & 0x03FF0000;
            a1 = func_80062D10(p->f4);
        }
        *(vu32 *)0xA4400004 = a1;
        *(vu32 *)0xA4400008 = d->d08;
        *(vu32 *)0xA4400014 = d->d0C;
        *(vu32 *)0xA4400018 = d->d10;
        *(vu32 *)0xA440001C = d->d14;
        *(vu32 *)0xA4400020 = d->d18;
        *(vu32 *)0xA4400024 = s3;
        *(vu32 *)0xA4400028 = d->entries[idx].e8;
        *(vu32 *)0xA440002C = d->entries[idx].eC;
        *(vu32 *)0xA440000C = d->entries[idx].e10;
        *(vu32 *)0xA4400030 = p->f20;
        *(vu32 *)0xA4400034 = p->f2C;
    }
    {
        s32 fC = p->fC;
        RdState *old = D_80085E10;
        Quad *s = (Quad *)p;
        Quad *o = (Quad *)old;
        Quad *end = (Quad *)((u8 *)p + 0x30);

        D_80085E10 = p;
        D_80085E14 = old;
        *(vu32 *)0xA4400000 = fC;
        do {
            *o = *s;
            o++;
            s++;
        } while (s != end);
    }
}
