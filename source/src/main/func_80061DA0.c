#include "common.h"

extern u32 D_80085AC0;
extern u16 D_80087CA0[];
extern u32 D_A430000C;

s32 func_80061DA0(u32 arg0) {
    (void)arg0;
    ASM_CP0_STATUS_SET_MASKED();
}
