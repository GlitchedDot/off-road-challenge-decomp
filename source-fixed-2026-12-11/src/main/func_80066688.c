#include "common.h"

s32 func_80066688(u8 *arg0) {
    u32 crc = 0;
    s32 i = 0;
    REG_S32_A2(next);
    s32 bitpos;
    u32 bit;
    u32 mask;

    do {
        bitpos = 7;
        do {
            bit = crc & 0x80;
            next = crc << 1;
            mask = (-(0u < bit)) & 0xFFFFFF85;
            crc = next;
            if (i != 0x20) {
                crc = next | ((*arg0 >> bitpos) & 1);
            }
            crc ^= mask;
            bitpos--;
        } while (bitpos >= 0);
        i++;
        arg0++;
    } while (i < 0x21);
    return crc & 0xFF;
}
