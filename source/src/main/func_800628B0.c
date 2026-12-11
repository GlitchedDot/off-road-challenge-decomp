#include "common.h"

extern void *D_80085AD8;
extern void *D_80085AE0;
extern s32 func_80061D00(void);
extern void func_80061D20(s32);
extern void func_80068C34(void *);
extern void func_80068D3C(void *, void *);
extern void func_80068D94();
extern s32 *processOffroadData(s32 **);

void func_800628B0(void *arg0) {
    s32 temp_s2;
    s32 temp_v1;
    void *temp_v0;

    temp_s2 = func_80061D00();
    temp_v1 = *(u16 *)((u8 *)arg0 + 0x10);
    if (temp_v1 != 1) {
        if (temp_v1 == 8) {
            *(u16 *)((u8 *)arg0 + 0x10) = 2;
            func_80068D3C(&D_80085AD8, arg0);
        }
    } else {
        temp_v0 = *(void **)((u8 *)arg0 + 8);
        if (temp_v0 == 0 || temp_v0 == &D_80085AD8) {
            *(u16 *)((u8 *)arg0 + 0x10) = 2;
            func_80068D3C(&D_80085AD8, arg0);
        } else {
            *(u16 *)((u8 *)arg0 + 0x10) = 8;
            func_80068D3C(*(volatile void **)((u8 *)arg0 + 8), arg0);
            func_80068D3C(&D_80085AD8, processOffroadData(*(volatile s32 ***)((u8 *)arg0 + 8)));
        }
    }
    if (D_80085AE0 == 0) {
        func_80068D94();
    } else if (*(s32 *)((u8 *)D_80085AE0 + 4) < *(s32 *)((u8 *)D_80085AD8 + 4)) {
        *(s16 *)((u8 *)D_80085AE0 + 0x10) = 2;
        func_80068C34(&D_80085AD8);
    }
    func_80061D20(temp_s2);
}
