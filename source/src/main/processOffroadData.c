#include "common.h"

s32 *processOffroadData(s32 **arg0) {
    s32 *p;
    REG_S32_T9(inner);

    p = *arg0;
    inner = *p;
    *arg0 = inner;
    return p;
}
