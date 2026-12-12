#include "common.h"

extern s32 func_800623F0(s32, void *, s32);
extern s32 func_80066490(s32, void *);
extern void func_800665A4(void);
extern void func_80066610(void);
extern void func_800681CC(s32);
extern void func_80068290(void *, void *);
extern u8 D_800970E4;
extern u8 D_8012C2E8[];
s32 func_80068050(s32 arg0, u8 *arg1) {
    u8 entry[0x10];
    u8 buf[0x8];
    s32 i;
    s32 tries;
    u32 bits;
    s32 ret;
    bits = 0; tries = 3;
    func_800665A4();
    do {
        func_800681CC(0);
        func_80066490(1, D_8012C2E8);
        func_800623F0(arg0, buf, 1);
        ret = func_80066490(0, D_8012C2E8);
        func_800623F0(arg0, buf, 1);
        func_80068290(buf + 4, entry);
        for (i = 0; i < D_800970E4; i++) { if (!(entry[i*4+2] & 4)) { tries--; break; } }
        tries &= -(i != D_800970E4);
    } while (tries > 0);
    for (i = 0; i < D_800970E4; i++) { if (entry[i*4+3] == 0 && (entry[i*4+2] & 1)) bits |= 1 << i; }
    func_80066610();
    *arg1 = bits;
    return ret;
}
