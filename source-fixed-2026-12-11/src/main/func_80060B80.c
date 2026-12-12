#include "common.h"

extern u8 *D_80085A90[4];

s32 func_80062D10(s32 arg0);

s32 func_80060B80(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 tile;
    u8 *prev;
    vu32 *reg;

    if (*(vu32 *)0xA4600010 & 3) {
        do {
        } while (*(vu32 *)0xA4600010 & 3);
    }
    tile = arg0[9];
    prev = D_80085A90[tile];
    if (prev != arg0) {
        if (tile == 0) {
            if (prev[5] != arg0[5]) {
                *(vu32 *)0xA4600014 = arg0[5];
            }
            if (prev[6] != arg0[6]) {
                *(vu32 *)0xA460001C = arg0[6];
            }
            if (prev[7] != arg0[7]) {
                *(vu32 *)0xA4600020 = arg0[7];
            }
            if (prev[8] != arg0[8]) {
                *(vu32 *)0xA4600018 = arg0[8];
            }
        } else {
            if (prev[5] != arg0[5]) {
                *(vu32 *)0xA4600024 = arg0[5];
            }
            if (prev[6] != arg0[6]) {
                *(vu32 *)0xA460002C = arg0[6];
            }
            if (prev[7] != arg0[7]) {
                *(vu32 *)0xA4600030 = arg0[7];
            }
            if (prev[8] != arg0[8]) {
                *(vu32 *)0xA4600028 = arg0[8];
            }
        }
        D_80085A90[tile] = arg0;
    }
    *(vu32 *)0xA4600000 = func_80062D10(arg3);
    *(vu32 *)0xA4600004 = (*(s32 *)(arg0 + 0xC) | arg2) & 0x1FFFFFFF;
    switch (arg1) {
    case 0:
        reg = (vu32 *)0xA460000C;
        break;
    case 1:
        reg = (vu32 *)0xA4600008;
        break;
    default:
        return -1;
    }
    *reg = arg4 - 1;
    return 0;
}
