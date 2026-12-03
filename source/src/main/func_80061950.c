#include "common.h"

typedef struct { u16 a; u16 b; } P5;
extern s64 func_80069C40(u64, u64);
extern s64 func_80069C60(u64, u64);

void func_80061950(s64 *arg0, s64 *arg1, u64 num, P5 arg4) {
    u32 tmp = arg4.b;
    u64 d = tmp;

    *arg0 = func_80069C40(num, d);
    *arg1 = func_80069C60(num, d);
}
