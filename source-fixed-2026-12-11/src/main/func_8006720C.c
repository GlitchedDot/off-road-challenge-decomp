#include "common.h"

extern s32 func_800666F0(s32, s32, s32, void *);
extern s32 func_80066AD0(s32, s32, s32, void *, s32);
extern s32 func_800678EC(void *);

s32 func_8006720C(u8 *arg0, u8 *buf0) {
    u16 tbl[4];
    u16 chk[2];
    u16 *p;
    u16 *q;
    u16 *end;
    u8 *ctx;
    u8 *buf;
    s32 cand;
    s32 i;
    s32 ret;
    u16 x;

    ctx = arg0;
    buf = buf0;
    if (ctx[0x65] != 0) {
        ctx[0x65] = 0;
        ret = func_800678EC(ctx);
        if (ret != 0) return ret;
    }
    tbl[0] = 1;
    tbl[1] = 3;
    tbl[2] = 4;
    tbl[3] = 6;
    cand = 1;
    p = &tbl[1];
    do {
        ret = func_800666F0(*(s32 *)(ctx + 4), *(s32 *)(ctx + 8), p[0], buf);
        if (ret != 0) return ret;
        chk[1] = 0;
        chk[0] = 0;
        q = (u16 *)buf;
        end = (u16 *)(buf + 0x1C);
        do {
            x = *q++;
            chk[0] += x;
            chk[1] += ~x;
        } while (q < end);
        if (*(u16 *)(buf + 0x1C) == chk[0] && *(u16 *)(buf + 0x1E) == chk[1]) {
            break;
        }
        cand++;
        p++;
    } while (cand < 4);
    if (cand == 4) return 0xA;
    for (i = 0; i < 4; i++) {
        if (i != cand) {
            ret = func_80066AD0(*(s32 *)(ctx + 4), *(s32 *)(ctx + 8), tbl[i], buf, 1);
            if (ret != 0) return ret;
        }
    }
    return 0;
}
