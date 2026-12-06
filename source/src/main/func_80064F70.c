#include "common.h"

typedef u32 *(*DFunc_80064F70)(u8 *obj, s32 a1, s32 a2, s32 a3, u32 *out);

void *func_80064F70(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, u32 *out) {
    u8 **first;
    u32 *p;
    u32 *qh;
    u32 *q;
    u32 *r;
    u8 *ctx;
    s32 size;
    s32 i;
    u32 cmd1;
    u32 cmd2;
    volatile s32 dummy;
    volatile s32 a3v;
    u32 pad[2];

    a3v = arg3;
    cmd1 = 0x02000440;
    cmd2 = 0x02000580;
    ctx = arg0;
    first = *(u8 ***)(ctx + 0x1C);
    size = arg2 * 2;
    p = out; out += 2;
    p[0] = cmd1; p[1] = size;
    qh = out; out += 2;
    qh[0] = cmd2; qh[1] = size;
    i = 0;
    if (*(s32 *)(ctx + 0x14) > 0) {
        do {
            out = (*(DFunc_80064F70 *)((first[i]) + 4))(first[i], arg1, arg2, a3v, out);
            p = out; out += 2;
            q = out; out += 2;
            r = out; out += 2;
            p[0] = 0x08000000; p[1] = size & 0xFFFF;
            q[0] = 0x0C007FFF; q[1] = 0x06C00440;
            r[0] = 0x0C007FFF; r[1] = 0x08000580;
        } while (++i < *(s32 *)(ctx + 0x14));
    }
    return out;
}
