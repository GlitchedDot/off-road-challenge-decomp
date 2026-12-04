#include "common.h"

extern void func_800665A4(void);
extern void func_80066CF0(s32, s32, s32);
extern s32 func_80066490(s32, u8 *);
extern void func_800623F0(s32, s32, s32);
extern s32 func_80066688(s32);
extern s32 func_800601B0(s32, s32);
extern void func_80066610(void);
extern u8 D_80102110;
extern u8 D_8012C2E8[];

typedef struct {
    u8 pad0[2];
    u8 f2;
    u8 pad1[0x23];
    u8 f26;
    u8 pad2;
} Rec40;

s32 func_80066AD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 flag;
    s32 len = arg2;
    Rec40 tmp;
    u8 *base;
    u8 *p;
    s32 i;
    s32 type;

    flag = arg4;
    arg4 = 2;

    if ((flag != 1) & ((u32)(len & 0xFFFF) < 7)) {
        if ((len & 0xFFFF) != 0) {
            return 0;
        }
    }

    func_800665A4();
    D_80102110 = 3;
    func_80066CF0(arg1, len & 0xFFFF, arg3);
    func_80066490(1, D_8012C2E8);
    func_800623F0(arg0, 0, 1);

    base = D_8012C2E8;
retry:
    func_80066490(0, base);
    func_800623F0(arg0, 0, 1);
    p = base;
    if (arg1 != 0) {
        for (i = 0; i < arg1; i++) {
            p++;
        }
    }
    tmp = *(Rec40 *)p;
    type = (tmp.f2 & 0xC0) >> 4;
    if (type == 0) {
        if ((u8)func_80066688(arg3) != tmp.f26) {
            type = func_800601B0(arg0, arg1);
            if (type != 0) {
                goto done;
            }
            type = 4;
        }
    } else {
        type = 1;
    }
    if (type != 4) {
        goto done;
    }
    if (arg4-- >= 0) {
        goto retry;
    }
done:
    func_80066610();
    return type;
}
