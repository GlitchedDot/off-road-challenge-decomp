#include "common.h"

extern s32 D_8008273C;
extern s32 D_80082740;
extern s32 D_80082744;
extern s32 D_80082748;

s32 func_80048388(s32 arg0) {
    s32 v;

    switch (arg0) {
    case 0x1E:
        v = D_8008273C;
        ASM_NOP_R(v);
        return v;
    case 0x28:
        v = D_80082740;
        ASM_NOP_R(v);
        return v;
    case 0x1F:
        v = D_80082744;
        ASM_NOP_R(v);
        return v;
    case 0x20:
        return D_80082748;
    }
    return 0;
}
