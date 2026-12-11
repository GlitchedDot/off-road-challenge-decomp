#include "common.h"

typedef void *(*Fn_80064110)(u8 *obj, s32 a, s32 b, s32 c, u32 *pkt);

void *func_80064110(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, u32 *out) {
    u8 **first;
    u8 **list;
    u32 *p;
    u32 *q;
    u8 *ctx;
    s32 size;
    s32 i;
    u32 cmd1;
    u32 cmd2;
    u32 pad[2];

    cmd1 = 0x020006C0;
    cmd2 = 0x02000800;
    ctx = arg0;
    first = *(u8 ***)(ctx + 0x1C);
    size = arg2 * 2;
    i = 0;
    p = out; out += 2;
    p[0] = cmd1; p[1] = size;
    q = out; out += 2;
    q[0] = cmd2; q[1] = size;
    if (*(s32 *)(ctx + 0x14) > 0) {
        list = first;
        do {
            out = (*(Fn_80064110 *)((*list) + 4))(*list, arg1, arg2, arg3, out);
            list++;
        } while (++i < *(s32 *)(ctx + 0x14));
    }
    return out;
}
