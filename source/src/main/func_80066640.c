#include "common.h"

s32 func_80066640(s32 arg0) {
    REG_S32_V1(crc);
    s32 mask;
    s32 out;
    s32 i;
    crc = 0;
    i = 0xF;

loop:
    mask = -((crc & 0x10) != 0) & 0x15;
    ASM_DEP2(crc, mask);
    ASM_SLL1(crc);
    crc &= 0xFF;
    if (arg0 & 0x400) {
        crc |= 1;
    }
    arg0 <<= 1;
    out = crc ^ mask;
    crc = out;
    i--;
    if (i >= 0) {
        goto loop;
    }
    return out & 0x1F;
}
