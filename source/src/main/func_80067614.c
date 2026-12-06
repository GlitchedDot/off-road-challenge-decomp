#include "common.h"

extern s32 func_800678EC(void);
extern s32 func_800666F0(s32, s32, s32, void *);
extern s32 func_80066AD0(s32, s32, s32, void *, s32);

s32 func_80067614(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    u8 pad[8];
    s32 len;
    s32 crc;
    s32 i;
    s32 ret;

    if (arg0[0x65] != 0) {
        arg0[0x65] = 0;
        ret = func_800678EC();
        if (ret != 0) return ret;
    }
    len = (arg3 & 0xFF) ? 1 : *(s32 *)(arg0 + 0x60);
    i = 0;
    if ((arg2 & 0xFF) == 1) {
        u8 *p = (u8 *)(len * 2 + (s32)arg1);
        s32 j = 0;
        s32 n = (0x80 - len) * 2;
        s32 sum = 0;
        if (n > 0) {
            do { sum += *p; p++; j++; sum &= 0xFFFF; } while (j < n);
        }
        arg1[1] = sum;
        i = 0;
    }
    for (i = 0; i < 8; i++) {
        u8 *d;
        d = arg1; d += i << 5;
        if ((arg2 & 0xFF) == 1) {
            func_80066AD0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8),
                          (*(s32 *)(arg0 + 0x54) + ((arg3 & 0xFF) << 3) + i) & 0xFFFF, d, 0);
            ret = func_80066AD0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8),
                                (*(s32 *)(arg0 + 0x58) + ((arg3 & 0xFF) << 3) + i) & 0xFFFF, d, 0);
        } else {
            ret = func_800666F0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8),
                                (*(s32 *)(arg0 + 0x54) + ((arg3 & 0xFF) << 3) + i) & 0xFFFF, d);
        }
        if (ret != 0) return ret;
    }
    if ((arg2 & 0xFF) != 0) return 0;
    {
        s32 sum = 0;
        u8 *p = (u8 *)(len * 2 + (s32)arg1);
        s32 j = 0;
        s32 n = (0x80 - len) * 2;
        if (ret < n) {
            do { sum += *p; p++; j++; sum &= 0xFFFF; } while (j < n);
        }
        crc = sum;
    }
    if ((crc & 0xFF) != arg1[1]) {
        for (i = 0; i < 8; i++) {
            func_800666F0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8),
                          (*(s32 *)(arg0 + 0x58) + ((arg3 & 0xFF) << 3) + i) & 0xFFFF,
                          arg1 + (i << 5));
        }
        if ((crc & 0xFF) != arg1[1]) return 3;
        {
          for (i = 0; i < 8; i++) {
              func_80066AD0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8),
                            (*(s32 *)(arg0 + 0x54) + ((arg3 & 0xFF) << 3) + i) & 0xFFFF,
                            arg1 + (i << 5), 0);
          }
        }
        return 0;
    }
    {
      for (i = 0; i < 8; i++) {
          func_80066AD0(*(s32 *)(arg0 + 4), *(s32 *)(arg0 + 8),
                        (*(s32 *)(arg0 + 0x58) + ((arg3 & 0xFF) << 3) + i) & 0xFFFF,
                        arg1 + (i << 5), 0);
      }
    }
    return 0;
}
