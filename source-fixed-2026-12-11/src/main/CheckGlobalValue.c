#include "common.h"

s32 CheckGlobalValue(void) { return (*(volatile u32 *)0xA450000C >> 31) ? 1 : 0; }
