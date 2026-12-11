#include "common.h"

typedef struct { u16 x; u16 y; } Coord;
typedef s32 (*Fn_80063F8C)(s32, s32, s32);
void *func_80063F8C(u8 *out, u8 *arg1, s32 arg2, s32 arg3, Coord pos, s32 h, s32 flags) {
    s32 r; s32 v; s16 hs; u32 py;
    hs = h; py = pos.y;
    if (arg3 > 0) {
        v = (*(Fn_80063F8C *)(arg1 + 0x30))(*(s32 *)(arg1 + 0x44), arg3, *(s32 *)(arg1 + 0x34));
        r = v & 7; arg3 += r;
        { u32 *p = (u32 *)out; out += 8; p[0] = 0x08000000 | (h & 0xFFFF); { s32 t = (arg3 & 7) - 8; p[1] = (arg3 - t) & 0xFFFF; } }
        { u32 *p = (u32 *)out; out += 8; p[0] = 0x04000000; p[1] = v - r; }
    } else { r = 0; }
    if (flags & 2) { u32 *p = (u32 *)out; out += 8; p[0] = 0x0F000000; p[1] = *(u32 *)(arg1 + 0x18) & 0x1FFFFFFF; }
    { u32 *p = (u32 *)out; out += 8; p[0] = 0x08000000 | ((hs + r) & 0xFFFF); p[1] = (py << 16) | ((arg2 * 2) & 0xFFFF); }
    { u32 *p = (u32 *)out; out += 8; p[0] = ((flags & 0xFF) << 16) | 0x01000000; p[1] = *(u32 *)(arg1 + 0x14) & 0x1FFFFFFF; *(s32 *)(arg1 + 0x40) = 0; return (u8 *)out; }
}
