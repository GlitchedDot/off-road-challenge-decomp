#include "common.h"

extern s32 *D_80085AF0;
extern s32 D_80090438;
extern s32 D_8009613C;
extern s32 D_80097160;

void func_80062A10(void) {
    s32 *p = D_80085AF0;
    s64 a = 0;
    *(s64 *)&D_80097160 = a;
    D_80090438 = 0;
    D_8009613C = 0;
    *(s64 *)&p[4] = a;
    *(s64 *)&p[2] = a;
    p[1] = (s32)p;
    p[0] = (s32)p;
    p[6] = 0;
    p[7] = 0;
}
