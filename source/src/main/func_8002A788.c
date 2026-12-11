#include "common.h"

s32 func_8002A788(void) {
  REG_S32_V0(rv0);
  REG_S32_V1(rv1);
  ASM_FUNC_8002A788_HEAD();
  return rv1 & rv0;
}
