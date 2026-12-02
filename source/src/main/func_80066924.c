#include "common.h"

extern s32 func_80066640(s32);
extern u8 D_8012C2E8[];
extern s32 D_8012C324;

typedef struct {
    u8 f0; u8 f1; u8 f2; u8 f3; u16 f4;
    u8 f6[0x20]; u8 f26; u8 f27;
} Rec;

void func_80066924(s32 arg0, s32 arg1) {
    Rec tmp;
    u8 *s1;
    u32 *p;
    u8 *q;
    s32 i;

    s1 = D_8012C2E8;
    i = 0xF;
    p = (u32 *)(s1 + 0x3C);
    for (; i >= 0; i--) { *p-- = 0; }
    D_8012C324 = 1;
    tmp.f0 = 0xFF;
    tmp.f1 = 3;
    tmp.f2 = 0x21;
    tmp.f3 = 2;
    { u32 m = func_80066640(arg1 & 0xFFFF); u32 sh = (u32)arg1 << 5; tmp.f4 = (m & 0xFF) | sh; }
    tmp.f26 = 0xFF;
    { u8 c = 0xFF; i = 0x1F; q = &tmp.f6[0x1F]; for (; i >= 0; i--) *q-- = c; }
    if (arg0 != 0) {
        for (i = 0; i < arg0; i++) { *s1++ = 0; }
    }
    *(Rec *)s1 = tmp;
    s1[0x28] = 0xFE;
}
