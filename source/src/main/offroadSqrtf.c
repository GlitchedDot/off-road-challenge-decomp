#include "common.h"

f32 offroadSqrtf(f32 arg0) {
    f32 r = arg0;
    ASM_SQRTF(r, arg0);
    return r;
}
