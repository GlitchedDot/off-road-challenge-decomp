#include "common.h"

s32 MFC0_Masked(void) {
    ASM_CP0_STATUS_CLEAR_IE();
}
