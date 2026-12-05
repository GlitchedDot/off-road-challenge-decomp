#include "common.h"

f64 func_80064B40(f64 x, s32 *e) {
    f64 a;

    *e = 0;
    if (x == 0.0) {
        return x;
    }
    if (0.0 < x) {
        a = x;
    } else {
        a = -x;
    }
    if (a >= 1.0) {
        do {
            a *= 0.5;
            (*e)++;
        } while (a >= 1.0);
    }
    if (a < 0.5) {
        do {
            a += a;
            (*e)--;
        } while (a < 0.5);
    }
    return (0.0 < x) ? a : -a;
}
