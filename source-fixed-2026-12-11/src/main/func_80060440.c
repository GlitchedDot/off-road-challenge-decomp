#include "common.h"

extern void func_800665A4(void);
extern s32 func_80066490(s32, u8 *);
extern void func_800623F0(s32, s32, s32);
extern void func_80066610(void);
extern u8 D_80102110;
extern u8 D_80096188[];
extern u8 D_8012C2E8[];

typedef struct {
    s32 pad0;
    s32 f4;
    s32 f8;
} Obj;

typedef struct {
    u8 pad0[2];
    u8 f2;
    u8 pad1[0x23];
    u8 f26;
    u8 pad2;
} Rec40;

s32 func_80060440(Obj *arg0) {
    Rec40 tmp;
    u8 *s1;
    s32 n;
    s32 i;
    s32 type;

    s1 = D_8012C2E8;
    func_800665A4();
    D_80102110 = 3;
    func_80066490(1, D_80096188 + arg0->f8 * 64);
    func_800623F0(arg0->f4, 0, 1);
    func_80066490(0, D_8012C2E8);
    func_800623F0(arg0->f4, 0, 1);
    n = arg0->f8;
    if (n != 0) {
        for (i = 0; i < n; i++) {
            s1++;
        }
    }
    tmp = *(Rec40 *)s1;
    type = (tmp.f2 & 0xC0) >> 4;
    if (type == 0) {
        if (tmp.f26 != 0xEB) {
            type = 4;
        }
    }
    func_80066610();
    return type;
}
