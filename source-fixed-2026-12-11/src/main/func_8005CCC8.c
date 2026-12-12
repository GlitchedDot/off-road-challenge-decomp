#include "common.h"

void func_8005C34C(void *);
void handleOffroadEvent(void *, void *);

s32 func_8005CCC8(void *arg0, void **arg1, s16 arg2) {
    u8 *base = (u8 *)arg0;
    void *s0;
    s32 s2;

    s2 = 0;
    s0 = *(void **)(base + 0x14);
    if (s0 == NULL) {
        s0 = *(void **)(base + 0x4);
        if (s0 == NULL) goto loop;
    }
    *arg1 = s0;
    func_8005C34C(s0);
    handleOffroadEvent(s0, base + 0xC);
    goto done;
loop:
    s0 = *(void **)(base + 0xC);
    if (s0 != NULL) {
        do {
            if (!(arg2 < *(s16 *)(*(u8 **)((u8 *)s0 + 0x8) + 0x16)) &&
                *(s32 *)((u8 *)s0 + 0xD8) == 0) {
                *arg1 = s0;
                s2 = 1;
                arg2 = *(u16 *)(*(u8 **)((u8 *)s0 + 0x8) + 0x16);
            }
            s0 = *(void **)((u8 *)s0 + 0x0);
        } while (s0 != NULL);
    }
done:
    return s2;
}
