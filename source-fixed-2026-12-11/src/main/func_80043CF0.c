#include "common.h"

extern s32 *D_80103AB8;
extern s32 *D_80100104;
extern s32 D_80094B58;

s32 *func_80043CF0(s32 arg0, s32 arg1) {
    s32 *node;
    s32 *tmp;
    s32 *base;

    if (D_80103AB8 != NULL) {
        node = D_80103AB8;
        D_80103AB8 = (s32 *)node[0];
        tmp = D_80100104;
        if (tmp != NULL) {
            node[0] = (s32)tmp;
        } else {
            node[0] = 0;
        }
        base = (s32 *)((u8 *)node + 0x4B0);
        D_80100104 = node;
        node[4] = 0;
        node[3] = arg1;
        node[2] = arg0;
        node[27] = (s32)base;
        node[28] = (s32)base;
        node[26] = arg0;
        node[29] = D_80094B58;
        return node;
    }
    return NULL;
}
