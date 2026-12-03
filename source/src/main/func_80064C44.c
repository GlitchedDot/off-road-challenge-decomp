#include "common.h"

extern f64 D_80087DD0[8];
extern f64 D_80087E10;
extern f64 D_80087E18;
extern f64 D_80087E20;
extern f64 D_80087E28;
extern f64 D_80087E30;
extern f64 D_80087E38;
extern f64 D_80087E40;
extern f64 D_80087E48;
extern f64 D_80087E50;
extern f64 D_80087E58;
extern void *memcpy(void *, const void *, unsigned int);

s32 func_80064C44(f64 arg0, f64 arg1, s32 arg2, u16 *arg3) {
    f64 tab[8];
    f64 inv;
    f64 v;
    f64 base;
    f64 res;
    f64 x;
    s32 n;
    s32 exp[2];
    s32 idx;
    s32 iv;
    f64 fr;

    inv = D_80087E10 / (f64)arg2;
    if (arg2 == 0) {
        if (arg0 <= arg1) {
            *arg3 = 0xFFFF;
            return 0x7FFF;
        }
        *arg3 = 0;
        return 0;
    }
    if (arg1 < D_80087E10) {
        arg1 = D_80087E10;
    }
    if (arg0 <= 0.0) {
        arg0 = D_80087E10;
    }
    memcpy(tab, D_80087DD0, 0x40);
    x = arg1 / arg0;
    n = (s32)(inv * D_80087E18);
    exp[0] = 0;
    if (x != 0.0) {
        v = (0.0 < x) ? x : -x;
        while (v >= D_80087E20) {
            v *= D_80087E28;
            exp[0]++;
        }
        while (v < D_80087E30) {
            v += v;
            exp[0]--;
        }
        x = (0.0 < x) ? v : -v;
    }
    idx = (s32)(x * D_80087E38);
    res = D_80087E50;
    base = ((tab[idx - 8] + (f64)exp[0]) * D_80087E40 / D_80087E48) + D_80087E50;
    while (n != 0) {
        if (n & 1) {
            res = res * base;
        }
        n >>= 1;
        base = base * base;
    }
    res = res * res;
    res = res * res;
    res = res * res;
    iv = (s16)(s32)res;
    fr = (res - (f64)(f32)iv) * D_80087E58;
    *arg3 = (s16)(s32)fr;
    return iv;
}
