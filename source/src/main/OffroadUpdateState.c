#include "common.h"

void OffroadUpdateState(s32 arg0) {
    (void)arg0;
    ASM_CP0_STATUS_OR_NOP();
}
