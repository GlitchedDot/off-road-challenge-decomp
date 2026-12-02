#include "common.h"

extern u8 D_800970E4;
extern u8 D_80102110;
extern void func_800665A4(void);
extern void func_80066610(void);

s32 func_8005EA50(u32 arg0) {
    func_800665A4();
    if ((arg0 & 0xFF) >= 5) {
        D_800970E4 = 4;
    } else {
        D_800970E4 = arg0;
    }
    D_80102110 = 0xFE;
    func_80066610();
    return 0;
}
