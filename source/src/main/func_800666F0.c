#include "common.h"

extern void func_800665A4(void);
extern s32 func_80066490(s32, u8 *);
extern void func_800623F0(s32, s32, s32);
extern void func_80066610(void);
extern s32 func_80066924(s32, s32);
extern s32 func_80066688(u8 *);
extern s32 func_800601B0(s32, s32);
extern u8 D_80102110;
extern u8 D_8012C2E8[];

typedef struct {
    u8 f0; u8 f1; u8 f2; u8 f3; u16 f4;
    u8 f6[0x20]; u8 f26; u8 f27;
} Rec;

s32 func_800666F0(s32 arg0, s32 arg1, u16 arg2, u8 *arg3) {
    Rec tmp;
    u8 *s1;
    s32 retry;
    s32 type;
    s32 i;

    s1 = D_8012C2E8;
    retry = 2;

    func_800665A4();
    D_80102110 = 2;
    func_80066924(arg1, arg2);
    func_80066490(1, D_8012C2E8);
    func_800623F0(arg0, 0, 1);
    do {
        func_80066490(0, D_8012C2E8);
        func_800623F0(arg0, 0, 1);
        s1 = D_8012C2E8;
        if (arg1 != 0) {
            for (i = 0; i < arg1; i++) {
                s1++;
            }
        }
        tmp = *(Rec *)s1;
        type = (tmp.f2 & 0xC0) >> 4;
        if (type == 0) {
            if ((func_80066688(tmp.f6) & 0xFF) != tmp.f26) {
                type = func_800601B0(arg0, arg1);
                if (type != 0) {
                    break;
                }
                type = 4;
            } else {
                for (i = 0; i < 0x20; i++) {
                    *arg3 = tmp.f6[i];
                    arg3++;
                }
            }
        } else {
            type = 1;
        }
    } while (type == 4 && retry-- >= 0);
    func_80066610();
    return type;
}
