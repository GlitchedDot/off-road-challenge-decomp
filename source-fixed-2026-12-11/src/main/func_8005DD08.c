#include "common.h"

extern u16 D_8008DFA0;
extern s32 D_8009613C;
extern u64 D_80097160;
extern s32 D_80090438;

u8 *func_80066380(void);
void func_800623F0(s32, void *, s32);
void func_8005E110(void);
void func_80062570(s32, s32, s32);
s32 func_80061B60(void);
void func_80062A64(void);

void func_8005DD08(u8 *arg0) {
    u8 *node;
    u8 *ctx;
    void *msg = 0;
    s32 type;
    s32 first;
    s32 old;
    u16 n;

    node = arg0;
    n = *(u16 *)(func_80066380() + 2);
    D_8008DFA0 = n;
    first = 0;
    if (n == 0) {
        D_8008DFA0 = 1;
    }
    ctx = node;
    for (;;) {
        func_800623F0(*(s32 *)(ctx + 0xC), &msg, 1);
        type = *(u16 *)msg;
        switch (type) {
        case 0xD:
            func_8005E110();
            n = D_8008DFA0 - 1;
            D_8008DFA0 = n;
            if (n == 0) {
                node = func_80066380();
                if (*(s32 *)(node + 0x10) != 0) {
                    func_80062570(*(s32 *)(node + 0x10), *(s32 *)(node + 0x14), 0);
                }
                D_8008DFA0 = *(u16 *)(node + 2);
            }
            D_8009613C = D_8009613C + 1;
            if (first != 0) {
                node = (u8 *)func_80061B60();
                first = 0;
                D_80097160 = (u64)(u32)node;
            }
            old = D_80090438;
            D_80090438 = func_80061B60();
            old = D_80090438 - old;
            D_80097160 += (u32)old;
            break;
        case 0xE:
            func_80062A64();
            break;
        }
    }
}
