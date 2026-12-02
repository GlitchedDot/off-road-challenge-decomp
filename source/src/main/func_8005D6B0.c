#include "common.h"

extern s32 D_80085AB8;
extern f64 D_80087C60;

s32 func_8005D6B0(s32 arg0) {
    u32 x;
    u32 d;

    x = (u32)((f32)D_80085AB8 / (f32)(u32)arg0 + 0.5f);
    if (x < 0x84) {
        return -1;
    }
    d = x / 66;
    if ((u8)d >= 0x11) {
        d = 0x10;
    }
    *(volatile s32 *)0xA4500010 = x - 1;
    *(volatile s32 *)0xA4500014 = (d & 0xFF) - 1;
    *(volatile s32 *)0xA4500008 = 1;
    return D_80085AB8 / (s32)x;
}
