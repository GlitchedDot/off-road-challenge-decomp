#include "common.h"

extern u8 func_80068D94[];
extern void *D_80085ADC;
extern s32 func_80061D00(void);
extern void func_80061D20(s32);

void func_80061F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, volatile s32 arg5) {
    s64 a3v;
    s64 a4v;

    a4v = arg4;
    a3v = arg3;
    *(s64 *)(arg0 + 0x100) = (s64)(func_80068D94 + 0x17C);
    *(s32 *)(arg0 + 0x118) = 0xFF03;
    *(s32 *)(arg0 + 0x128) = 0x3F;
    *(s32 *)(arg0 + 0x14) = arg1;
    *(s32 *)(arg0 + 0x0) = 0;
    *(s32 *)(arg0 + 0x8) = 0;
    *(s32 *)(arg0 + 0x11C) = arg2;
    *(s64 *)(arg0 + 0x38) = a3v;
    *(s32 *)(arg0 + 0x12C) = 0x01000800;
    *(s32 *)(arg0 + 0x18) = 0;
    *(s16 *)(arg0 + 0x10) = 1;
    *(s16 *)(arg0 + 0x12) = 0;
    *(s32 *)(arg0 + 0x4) = arg5;
    *(s64 *)(arg0 + 0xF0) = a4v - 0x10;
    {
        s32 lock = func_80061D00();
        void *old = D_80085ADC;
        D_80085ADC = arg0;
        *(void **)(arg0 + 0xC) = old;
        func_80061D20(lock);
    }
}
