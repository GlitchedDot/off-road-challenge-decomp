#include "common.h"

extern s32 func_800623F0(u8 *, s32 *, s32);
extern s32 func_80062520(s32);
extern s32 func_80062570(u8 *, s32, s32);
extern s32 func_80062700(s32);
extern void func_80062D70(void);
extern s32 func_800684E0(s32 *, s32, s32 *);
extern s32 func_80068580(s32 *, s32, s32);

typedef s32 (*Fn4)(s32, s32, s32, s32);
typedef s32 (*Fn5)(s32, s32, s32, s32, s32);

s32 func_80060F10(u8 *arg0) {
    s32 msg;
    s32 slot1;
    s32 slot2;
    s32 slot3;
    s32 one;
    s32 two;
    s32 cond;
    u8 *obj;
    u8 *entry;
    REG_PTR_V0(base);
    s32 m;
    s32 ret;
    s32 type;

    two = 2;
    one = 1;
    msg = 0;
    for (;;) {
        func_800623F0(*(u8 **)(arg0 + 8), &msg, 1);
        obj = *(u8 **)(msg + 0x14);
        if (obj == 0 || *(u8 *)(obj + 4) != two || *(u32 *)(obj + 0x14) >= 2) {
            goto handle;
        }
        *(s32 *)(obj + 0x1C) = -1;
        base = obj + *(u16 *)(obj + 0x1A) * 36;
        m = *(u16 *)(obj + 0x18);
        ASM_DEP2(m, base);
        entry = (u8 *)base + 0x2C;
        ASM_KEEP_R(entry);
        if (m != 3) {
            *(s32 *)(entry + 4) -= *(s32 *)(entry + 0xC);
        }
        cond = 0;
        if (*(u16 *)(obj + 0x18) == two) {
            cond = *(u32 *)(*(s32 *)(msg + 0x14) + 0x14) < 1;
        }
        func_800623F0(*(u8 **)(arg0 + 0x10), &slot1, 1);
        func_80062520(0x00100401);
        func_80068580((s32 *)*(s32 *)(msg + 0x14), 0x05000510, *(s32 *)(obj + 0x24) | 0x80000000);
        for (;;) {
            func_800623F0(*(u8 **)(arg0 + 0xC), &slot2, 1);
            obj = *(u8 **)(msg + 0x14);
            base = obj + *(u16 *)(obj + 0x1A) * 36;
            entry = (u8 *)base + 0x2C;
            ASM_KEEP_R(entry);
            if (*(s32 *)entry == 0x1D) {
                func_80068580((s32 *)obj, 0x05000510, *(s32 *)(obj + 0x24) | 0x10000000);
                func_80068580((s32 *)*(s32 *)(msg + 0x14), 0x05000510, *(s32 *)(obj + 0x24));
                func_800684E0((s32 *)*(s32 *)(msg + 0x14), 0x05000508, &slot3);
                if (slot3 & 0x02000000) {
                    func_80068580((s32 *)*(s32 *)(msg + 0x14), 0x05000510, *(s32 *)(obj + 0x24) | 0x01000000);
                }
                *(s32 *)entry = 4;
                {
                    volatile u32 *hw = (volatile u32 *)0xA4600010;
                    *hw = two;
                }
                func_80062700(0x00100C01);
            }
            func_80062570((u8 *)*(s32 *)(msg + 4), msg, 0);
            if (cond == one && *(s32 *)(*(s32 *)(msg + 0x14) + 0x2C) == 0) {
                cond = 0;
                continue;
            }
            break;
        }
        func_80062570(*(u8 **)(arg0 + 0x10), 0, 0);
        if (*(u16 *)(*(s32 *)(msg + 0x14) + 0x1A) == one) {
            func_80062D70();
        }
        continue;
    handle:
        type = *(u16 *)msg;
        switch (type) {
        case 11:
            func_800623F0(*(u8 **)(arg0 + 0x10), &slot1, 1);
            ret = (*(Fn4 *)(arg0 + 0x14))(0, *(s32 *)(msg + 0xC), *(s32 *)(msg + 8), *(s32 *)(msg + 0x10));
            break;
        case 12:
            func_800623F0(*(u8 **)(arg0 + 0x10), &slot1, 1);
            ret = (*(Fn4 *)(arg0 + 0x14))(1, *(s32 *)(msg + 0xC), *(s32 *)(msg + 8), *(s32 *)(msg + 0x10));
            break;
        case 15:
            func_800623F0(*(u8 **)(arg0 + 0x10), &slot1, 1);
            ret = (*(Fn5 *)(arg0 + 0x18))(*(s32 *)(msg + 0x14), 0, *(s32 *)(msg + 0xC), *(s32 *)(msg + 8), *(s32 *)(msg + 0x10));
            break;
        case 16:
            func_800623F0(*(u8 **)(arg0 + 0x10), &slot1, 1);
            ret = (*(Fn5 *)(arg0 + 0x18))(*(s32 *)(msg + 0x14), 1, *(s32 *)(msg + 0xC), *(s32 *)(msg + 8), *(s32 *)(msg + 0x10));
            break;
        case 10:
            func_80062570((u8 *)*(s32 *)(msg + 4), msg, 0);
            ret = -1;
            break;
        default:
            ret = -1;
            break;
        }
        if (ret != 0) {
            continue;
        }
        func_800623F0(*(u8 **)(arg0 + 0xC), &slot2, 1);
        func_80062570((u8 *)*(s32 *)(msg + 4), msg, 0);
        func_80062570(*(u8 **)(arg0 + 0x10), 0, 0);
    }
}
