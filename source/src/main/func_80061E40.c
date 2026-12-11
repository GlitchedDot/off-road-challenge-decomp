#include "common.h"

void func_80061E40(u32 vaddr, s32 nbytes) {
    (void)vaddr;
    (void)nbytes;
    ASM_CACHE_WB_2000_BODY();
}
