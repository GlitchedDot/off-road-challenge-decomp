#include "common.h"

extern void func_800681CC(s32);
extern s32 func_80066490(s32, void *);
extern s32 func_800623F0(s32, void *, s32);
extern void func_80068290(void *, void *);
extern u8 D_8012C2E8[];

struct Ent { u8 a; u8 b; u8 c; u8 d; };

s32 func_800601B0(s32 arg0, s32 arg1) {
    struct Ent buf[6];
    s32 ret;

    func_800681CC(0);
    func_80066490(1, D_8012C2E8);
    func_800623F0(arg0, (u8 *)buf + 0x10, 1);
    ret = func_80066490(0, D_8012C2E8);
    func_800623F0(arg0, (u8 *)buf + 0x10, 1);
    func_80068290((u8 *)buf + 0x14, buf);
    if ((buf[arg1].c & 1) && (buf[arg1].c & 2)) {
        return 2;
    }
    if (buf[arg1].d) {
        return 1;
    }
    if (!(buf[arg1].c & 1)) {
        return 1;
    }
    if (buf[arg1].c & 4) {
        return 4;
    }
    return ret;
}
