#include "common.h"

extern u8 *D_800963C4;
extern u32 D_80085AC0;
extern void func_8006974C(void);

void func_8006967C(void) {
    u8 *p;
    u32 s;

    p = D_800963C4 + 0x14;
    s = *(vu32 *)0xA4600010;
    while (s & 3) {
        s = *(vu32 *)0xA4600010;
    }
    *(vu32 *)0xA5000510 = *(u32 *)(p + 0x10) | 0x10000000;
    s = *(vu32 *)0xA4600010;
    while (s & 3) {
        s = *(vu32 *)0xA4600010;
    }
    *(vu32 *)0xA5000510 = *(u32 *)(p + 0x10);
    func_8006974C();
    *(vu32 *)0xA4600010 = 2;
    D_80085AC0 |= 0x100401;
}
