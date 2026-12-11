#include "common.h"

typedef void *(*Fn_800650E0)(void *obj, s16 *p, s32 a, s32 b, u8 *out);
extern f64 D_80087E60;
extern s32 func_80062D10(s32);
#define EMIT(c, v) { u32 *q = (u32 *)out; out += 8; q[0] = (c); q[1] = (v); }
u8 *func_800650E0(void *arg0, u16 *arg1, s32 arg2, s32 arg3, u8 *out) {
    s16 sp18; void *obj; f32 qq; f32 acc; f32 angle; s32 whole; u32 hi; u32 lo;
    s32 flag;

    sp18 = 0x140;
    obj = *(void **)arg0;
    if (arg2 != 0) {
        flag = *(s32 *)((u8 *)arg0 + 0x1C);
        if (flag != 0) {
            s16 *pp = &sp18;
            ASM_DEP2((s32)pp, flag);
            ASM_CLOBBER_A2();
            out = (u8 *)(*(Fn_800650E0 *)((u8 *)obj + 4))(obj, pp, arg2, arg3, out);
            EMIT(((u32)sp18 & 0xFFFFFF) | 0x0A000000,
                 ((u32)*arg1 << 16) | (((u32)arg2 * 2) & 0xFFFF));
        } else {
            if (D_80087E60 < (f64)*(f32 *)((u8 *)arg0 + 0x18)) {
                *(f32 *)((u8 *)arg0 + 0x18) = 1.99996f;
            }
            qq = (f32)(s32)(*(f32 *)((u8 *)arg0 + 0x18) * 32768.0f) / 32768.0f;
            acc = *(f32 *)((u8 *)arg0 + 0x20) + qq * (f32)arg2;
            whole = (s32)acc;
            *(f32 *)((u8 *)arg0 + 0x18) = qq;
            *(f32 *)((u8 *)arg0 + 0x20) = acc - (f32)whole;
            out = (u8 *)(*(Fn_800650E0 *)((u8 *)obj + 4))(obj, &sp18, whole, arg3, out);
            angle = *(f32 *)((u8 *)arg0 + 0x18);
            EMIT(((u32)sp18 & 0xFFFF) | 0x08000000,
                 ((u32)*arg1 << 16) | (((u32)arg2 * 2) & 0xFFFF));
            lo = ((u32)(s32)(angle * 32768.0f) & 0xFFFF) | 0x05000000;
            hi = ((u32)*(u8 *)((u8 *)arg0 + 0x27)) << 16;
            hi |= lo;
            EMIT(hi, func_80062D10(*(s32 *)((u8 *)arg0 + 0x14)));
            *(s32 *)((u8 *)arg0 + 0x24) = 0;
        }
    }
    ASM_KEEP_R(out);
    return out;
}
