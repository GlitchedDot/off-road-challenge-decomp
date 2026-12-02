#include "common.h"

extern s32 D_80090430;
extern s32 D_801001D8;
extern s32 D_8012C200;

void *func_80044510(void);

void *func_80049568(void) {
    void *ret = func_80044510();
    s32 flags = *(s32 *)((u8 *)ret + 0x14);
    s32 v50 = D_801001D8;
    s32 v48 = D_8012C200;
    s32 v4c = D_80090430;
    *(s32 *)((u8 *)ret + 0x48) = v48;
    *(s32 *)((u8 *)ret + 0x50) = v50;
    *(s32 *)((u8 *)ret + 0x4C) = v4c;
    if (flags & 0x23000000) {
        *(s32 *)((u8 *)ret + 0x14) = flags & 0xDCFFFFFF;
    }
    return ret;
}
