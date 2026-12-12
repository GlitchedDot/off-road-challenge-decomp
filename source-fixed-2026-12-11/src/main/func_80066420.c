#include "common.h"

extern void func_80062DC0(char *expr, char *file, s32 line);
extern s32 func_80069150(void);
extern char D_80087F1C[];
extern char D_80087F20[];

s32 func_80066420(u32 arg0, s32 arg1) {
    if (arg0 & 3) {
        func_80062DC0(D_80087F1C, D_80087F20, 0x34);
    }
    if (func_80069150() != 0) {
        return -1;
    }
    *(volatile s32 *)(arg0 | 0xA0000000) = arg1;
    return 0;
}
