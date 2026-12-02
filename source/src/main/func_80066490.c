#include "common.h"

extern void func_80062DC0(char *expr, char *file, s32 line);
extern s32 func_80069150(void);
extern void func_80061E40(void *addr, s32 len);
extern s32 func_80062D10(void *addr);
extern void func_80061BD0(void *addr, s32 len);
extern char D_80087F30[];
extern char D_80087F34[];

s32 func_80066490(s32 arg0, u8 *arg1) {
    if ((u32)arg1 & 3) {
        func_80062DC0(D_80087F30, D_80087F34, 0x37);
    }
    if (func_80069150() != 0) {
        return -1;
    }
    if (arg0 == 1) {
        func_80061E40(arg1, 0x40);
    }
    *(volatile u32 *)0xA4800000 = func_80062D10(arg1);
    if (arg0 == 0) {
        *(volatile u32 *)0xA4800004 = 0x1FC007C0;
    } else {
        *(volatile u32 *)0xA4800010 = 0x1FC007C0;
    }
    if (arg0 != 0) {
        return 0;
    }
    func_80061BD0(arg1, 0x40);
    return 0;
}
