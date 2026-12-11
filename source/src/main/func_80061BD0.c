#include "common.h"

void func_80061BD0(u32 vaddr, s32 nbytes) {
    (void)vaddr;
    (void)nbytes;
    ASM_CACHE_WB_EDGES_BODY();
}
