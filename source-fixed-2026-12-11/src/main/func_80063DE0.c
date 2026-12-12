#include "common.h"

typedef struct OTCfg OTCfg;
typedef struct OTRes OTRes;
typedef struct OTState OTState;

struct OTRes {
    s32 f0;
    s32 f4;
    s32 f8;
};

struct OTCfg {
    s32 f0;
    s32 f4;
    u8 f8;
    u8 pad[3];
    OTRes *fC;
    s32 *f10;
};

struct OTState {
    u8 pad00[4];
    void *f4;
    u8 pad08[0x10];
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    OTCfg *f28;
    s32 f2C;
    u8 pad30[8];
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
};

extern s32 func_80063600();
extern s32 func_80063A44();
extern void func_800660A0(void *arg0, s32 arg1, s32 arg2, void *arg3);

void func_80063DE0(OTState *arg0, s32 arg1, s32 *arg2) {
    s32 n;

    switch (arg1) {
    case 5:
        arg0->f28 = (OTCfg *)arg2;
        arg0->f44 = *arg2;
        arg0->f38 = 0;
        switch (arg0->f28->f8) {
        case 0:
            arg0->f4 = func_80063600;
            arg0->f28->f4 = arg0->f28->f4 / 9 * 9;
            n = arg0->f28->f10[1] * 2;
            arg0->f2C = arg0->f28->f10[0] * n * 8;
            if (arg0->f28->fC != 0) {
                arg0->f1C = arg0->f28->fC->f0;
                arg0->f20 = arg0->f28->fC->f4;
                arg0->f24 = arg0->f28->fC->f8;
                func_800660A0((u8 *)arg0->f28->fC + 0xC, arg0->f18, 0x20, arg0);
            } else {
                arg0->f24 = 0;
                arg0->f20 = 0;
                arg0->f1C = 0;
            }
            break;
        case 1:
            arg0->f4 = func_80063A44;
            if (arg0->f28->fC != 0) {
                arg0->f1C = arg0->f28->fC->f0;
                arg0->f20 = arg0->f28->fC->f4;
                arg0->f24 = arg0->f28->fC->f8;
            } else {
                arg0->f24 = 0;
                arg0->f20 = 0;
                arg0->f1C = 0;
            }
            break;
        }
        break;
    case 4:
        arg0->f3C = 0;
        arg0->f40 = 1;
        arg0->f38 = 0;
        if (arg0->f28 != 0) {
            arg0->f44 = arg0->f28->f0;
            if (arg0->f28->f8 == 0) {
                if (arg0->f28->fC != 0) {
                    arg0->f24 = arg0->f28->fC->f8;
                }
            } else if (arg0->f28->f8 == 1) {
                if (arg0->f28->fC != 0) {
                    arg0->f24 = arg0->f28->fC->f8;
                }
            }
        }
        break;
    }
}
