#include "common.h"

extern s64 func_80069B80(s64, s64);

s64 func_800619E8(s64 a, s64 b) {
    s64 r;

    r = func_80069B80(a, b);
    if ((r < 0 && b > 0) || (r > 0 && b < 0)) {
        r += b;
    }
    return r;
}
