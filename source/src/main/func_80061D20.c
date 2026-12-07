#include "common.h"

void func_80061D20(u32 mask) {
    (void)mask;
    ASM_CP0_STATUS_OR();
}
