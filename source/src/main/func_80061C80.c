#include "common.h"

void func_80061C80(u32 vaddr, s32 nbytes) {
    (void)vaddr;
    (void)nbytes;
    ASM_CACHE_INVAL_4000_BODY();
}
