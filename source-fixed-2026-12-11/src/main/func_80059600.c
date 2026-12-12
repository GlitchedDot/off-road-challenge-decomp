#include "common.h"

extern f32 D_80084CF0;
void func_80059600(u32 arg0) {
    REG_F32_F16(out);
    ASM_W80059600_BODY(out);
    D_80084CF0 = out;
}
