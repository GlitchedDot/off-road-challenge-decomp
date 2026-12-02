#include "common.h"

extern s32 func_8005F2CC(u8 *a0, void *a1, u32 a2, s16 *a3, u32 a4, u16 *a5, s32 a6);
extern s32 func_8005FBA0(u8 *a0, s32 a1, u32 a2, void *a3, s32 a4, s32 *a5);
extern s32 func_800666F0(s32 a0, s32 a1, s32 a2, void *a3);
extern s32 func_80066AD0(s32 a0, s32 a1, s32 a2, void *a3, s32 a4);
extern s32 func_80067550(u8 *a0);
extern s32 func_80067614(u8 *a0, void *a1, s32 a2, u32 a3);
extern s32 func_800678EC(u8 *a0);

s32 func_8005F0A0(u8 *arg0, u16 arg1, u32 arg2, void *arg3, s32 arg4) {
    u8 buf[0x100];
    u8 pkt[0x20];
    s32 offset;
    s16 status;
    u16 count;
    s32 ret;
    u32 s3;
    u32 s2;
    u32 s0;
    s32 i;
    s32 j;

    status = 0;
    if ((arg1 & 0xFFFF) == 0 || arg2 == 0) {
        return 5;
    }
    if (!(*(u32 *)arg0 & 1)) {
        return 5;
    }
    if (func_80067550(arg0) == 2) {
        return 2;
    }
    if (*(u8 *)(arg0 + 0x65) != 0) {
        *(u8 *)(arg0 + 0x65) = 0;
        ret = func_800678EC(arg0);
        if (ret != 0) {
            return ret;
        }
    }
    ret = func_8005FBA0(arg0, arg1 & 0xFFFF, arg2, arg3, arg4, &offset);
    if (ret != 0) {
        return ret;
    }
    if (offset == -1) {
        return 5;
    }
    ret = func_800666F0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), (*(s32 *)(arg0 + 0x5C) + offset) & 0xFFFF, pkt);
    if (ret != 0) {
        return ret;
    }
    s3 = pkt[6];
    s2 = pkt[7];
    s0 = s3 & 0xFF;
    if (s0 >= *(u8 *)(arg0 + 0x64)) {
        return 3;
    }
    do {
        ret = func_80067614(arg0, buf, 0, s0);
        if (ret != 0) {
            return ret;
        }
        ret = func_8005F2CC(arg0, buf, s2, &status, s0, &count, 1);
        if (ret != 0) {
            return ret;
        }
        ret = func_80067614(arg0, buf, 1, s0);
        if (ret != 0) {
            return ret;
        }
        if (count == 1) {
            break;
        }
        s3 = *(u8 *)&count;
        s2 = *((u8 *)&count + 1);
        s0 = s3 & 0xFF;
    } while (s0 < *(u8 *)(arg0 + 0x64));
    if (s3 >= *(u8 *)(arg0 + 0x64)) {
        return 3;
    }
    *(s32 *)(pkt + 0) = 0;
    *(s16 *)(pkt + 4) = 0;
    *(s16 *)(pkt + 6) = 0;
    *(s16 *)(pkt + 0xA) = 0;
    for (i = 0xF; i >= 0; i--) {
        pkt[0x10 + i] = 0;
    }
    for (j = 3; j >= 0; j--) {
        pkt[0xC + j] = 0;
    }
    pkt[8] = 0;
    ret = func_80066AD0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8), (*(s32 *)(arg0 + 0x5C) + offset) & 0xFFFF, pkt, 0);
    return ret;
}
