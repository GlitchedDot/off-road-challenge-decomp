#include "common.h"

extern s32 func_80062D10(s32);
s32 func_80062DC0(void *, void *, s32);
s32 func_80064C44(f64, f64, s32, u16 *);
extern s16 D_80085C90[];
extern char D_80087D60[];
extern char D_80087D64[];
#define F(o) (*(s16 *)((u8 *)arg0r + (o)))
#define FU(o) (*(u16 *)((u8 *)arg0r + (o)))
#define FS(o) (*(s32 *)((u8 *)arg0r + (o)))
void *func_80064840(void *arg0_, u16 *arg1, s16 *arg2, s32 arg3, s32 arg4, void *arg5) {
    REG_PTR_S1(arg0r);
    void *out = arg5;
    void *node;
    s32 v;
    s32 scl;
    f64 d0, d1;
    u32 *q0, *q1, *q3, *q4, *q5, *q6, *q7;
    arg0r = arg0_;
    node = *(void **)arg0r;
    if ((FS(0x48) != 1) || (arg3 == 0)) { return out; }
    if (node == 0) { func_80062DC0(D_80087D60, D_80087D64, 0x170); }
    out = (*(void *(**)(void *, u16 *, s32, s32, void *))((u8 *)node + 4))(node, arg1, arg3, arg4, out);
    q0 = out; out = (u8 *)(q0 + 2);
    q0[0] = (u32)*arg1 | 0x08000000;
    q0[1] = ((u32)(*arg2 + 0x440) << 16) | ((u32)(arg3 * 2) & 0xFFFF);
    q1 = out; out = (u8 *)(q1 + 2);
    q1[0] = ((u32)(*arg2 + 0x580) & 0xFFFF) | 0x08080000;
    q1[1] = ((u32)(*arg2 + 0x6C0) << 16) | ((u32)(*arg2 + 0x800) & 0xFFFF);
    if (FS(0x38) != 0) {
        REG_U32P_A0(q2);
        REG_S32_V1(h1);
        u16 r2;
        FS(0x38) = 0;
        v = (F(0x1A) * D_80085C90[F(0x18)]) >> 15;
        d0 = (f64)F(0x1C);
        scl = FS(0x34);
        F(0x28) = (s16)v;
        d1 = (f64)(s16)v;
        FU(0x26) = func_80064C44(d0, d1, scl, (u16 *)((u8 *)arg0r + 0x24));
        v = (F(0x1A) * D_80085C90[0x7F - F(0x18)]) >> 15;
        d0 = (f64)F(0x1E);
        scl = FS(0x34);
        F(0x2E) = (s16)v;
        d1 = (f64)(s16)v;
        r2 = func_80064C44(d0, d1, scl, (u16 *)((u8 *)arg0r + 0x2A));
        h1 = FU(0x1C);
        ASM_PKT_NEXT(q2, out);
        FU(0x2C) = r2;
        q2[1] = 0;
        q2[0] = (u32)h1 | 0x09060000;
        h1 = FU(0x1E);
        ASM_PKT_NEXT(q3, out);
        q3[1] = 0;
        q3[0] = (u32)h1 | 0x09040000;
        q4 = out; out = (u8 *)(q4 + 2); q4[0] = (u32)FU(0x28) | 0x09020000; q4[1] = ((u32)FU(0x26) << 16) | FU(0x24);
        q5 = out; out = (u8 *)(q5 + 2); q5[0] = (u32)FU(0x2E) | 0x09000000; q5[1] = ((u32)FU(0x2C) << 16) | FU(0x2A);
        q6 = out; out = (u8 *)(q6 + 2); q6[0] = (u32)FU(0x20) | 0x09080000; q6[1] = (u32)FU(0x22);
        q7 = out; out = (u8 *)(q7 + 2); q7[0] = 0x03090000; q7[1] = func_80062D10(FS(0x14));
    } else {
        u32 *qe;
        qe = out; out = (u8 *)(qe + 2); qe[0] = 0x03080000; qe[1] = func_80062D10(FS(0x14));
    }
    *arg1 += arg3 * 2;
    FS(0x30) = FS(0x30) + arg3;
    return out;
}
