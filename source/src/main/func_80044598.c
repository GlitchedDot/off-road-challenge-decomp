#include "common.h"

extern s32 *D_8007F838;
extern void *D_8012C334;

typedef struct Ent {
    s32 f00; s32 f04; s32 f08; s32 f0C; s32 f10;
    s32 f14; s32 f18; s32 f1C;
    f32 f20; s32 f24; f32 f28; s32 f2C;
    s32 f30; s32 f34; s32 f38; s32 f3C; s32 f40; s32 f44;
    s32 f48; s32 f4C; s32 f50; s32 f54; s32 f58; s32 f5C;
    s32 f60; s32 f64; s32 f68;
    f32 f6C; f32 f70; s32 f74;
    f32 f78; f32 f7C; f32 f80; f32 f84; s32 f88; s32 f8C;
    f32 f90; f32 f94; f32 f98; s32 f9C; s32 fA0;
    f32 fA4; f32 fA8; f32 fAC; s32 fB0; s32 fB4;
    f32 fB8; f32 fBC; f32 fC0; s32 fC4; s32 fC8; f32 fCC;
    s32 fD0; s32 fD4; s32 fD8; s32 fDC; s32 fE0; s32 fE4; s32 fE8;
} Ent;

void func_80044598(s32 *src) {
    Ent *e = (Ent *)D_8007F838;
    s32 *s = src;
    s32 *p;
    s32 a1;
    f32 f1, f2;

    D_8007F838 = *(s32 **)e;

    e->f14 = *s; s++; ASM_KEEP_R(s);
    e->f54 = *s; s++; ASM_KEEP_R(s);
    e->f48 = *s; s++; ASM_KEEP_R(s);
    e->f60 = *s; s++; ASM_KEEP_R(s);
    e->f6C = *(f32 *)s; s++; ASM_KEEP_R(s);
    e->f70 = *(f32 *)s; s++; ASM_KEEP_R(s);
    e->f88 = *s; s++; ASM_KEEP_R(s);
    e->f9C = *s; s++; ASM_KEEP_R(s);
    e->f78 = *(f32 *)s; s++; ASM_KEEP_R(s);
    e->f7C = *(f32 *)s; s++; ASM_KEEP_R(s);
    e->fB0 = *s; s++; ASM_KEEP_R(s);
    e->fC4 = *s; s++; ASM_KEEP_R(s);
    e->f80 = *(f32 *)s; s++; ASM_KEEP_R(s);
    e->f94 = *(f32 *)s; s++; ASM_KEEP_R(s);
    e->fA8 = *(f32 *)s; s++; ASM_KEEP_R(s);
    e->fBC = *(f32 *)s;
    a1 = s[1];
    p = (s32 *)e->f60;
    e->f00 = 0;
    e->f0C = 0;
    e->f04 = 0;
    e->f08 = 0;
    e->f10 = 0;
    e->f18 = 0;
    e->f1C = 0;
    e->f3C = 0;
    e->f40 = 0;
    e->f44 = 0;
    e->f58 = 0;
    e->f5C = 0xFF;
    e->f64 = 0;
    e->f68 = 0;
    e->f74 = 0;
    e->fE0 = 0;
    e->fE4 = 0;
    e->fE8 = 0;
    e->f8C = 0;
    e->fA0 = 0;
    e->fB4 = 0;
    e->fC8 = 0;
    e->f30 = 0;
    e->f34 = 0;
    e->f38 = 0;
    e->fD4 = 0;
    e->fD8 = 0;
    e->fDC = 0;
    e->fD0 = a1;
    f1 = *(f32 *)p;
    e->f84 = f1;
    e->f90 = f1;
    e->f98 = f1;
    e->fA4 = f1;
    f2 = *(f32 *)((u8 *)p + 4);
    D_8012C334 = e;
    e->fAC = f2;
    e->fB8 = f2;
    e->fC0 = f2;
    e->fCC = f2;
}
