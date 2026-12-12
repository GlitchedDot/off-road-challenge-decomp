#include "common.h"

extern s32 D_800963B0;
extern s32 D_80103A5C;
extern s32 *D_8010600C;

void func_800436F8(u8 *arg0, s32 arg1, s32 arg2) {
    s32 *p;
    s32 base;

    p = D_8010600C;
    base = (D_80103A5C << 8) | (D_800963B0 + *(s32 *)(arg0 + 0x38));
    p[10] = base;
    p[11] = base + *(s32 *)(arg0 + 0x3C);
    p[12] = base + ((*(s32 *)(arg0 + 0x40) << 8) | *(s32 *)(arg0 + 0x3C));
    p[13] = base + (*(s32 *)(arg0 + 0x40) << 8);
    p[0] = 0x4900;
    p[1] = arg1 + *(s32 *)(arg0 + 0x44) * 2;
    p[14] = arg2 + (*(s32 *)(arg0 + 0x48) << 8);
}
