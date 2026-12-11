#include "common.h"

typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))

M2C_UNK handleOffroadEvent(u8 *, void *);
u8 *func_8005C3C0(s32, s32, s32, s32, s32);
M2C_UNK func_8005D0F0(void *, s32, void *, s32);
M2C_UNK func_8006330C(u8 *, s32);
M2C_UNK func_800633C4(u8 *, s32, s32);
M2C_UNK func_80063474(u8 *, s32);
M2C_UNK func_80063500(u8 *, u8 *, s32);
M2C_UNK func_8006355C(u8 *, u8 *, s32);
M2C_UNK func_800635B8(u8 *);
M2C_UNK func_80063DE0(u8 *, s32, s32);
M2C_UNK func_800641EC(u8 *, s32, u8 *);
M2C_UNK func_8006476C(u8 *, s32, u8 *);
M2C_UNK func_800650B0(u8 *, s32, u8 *);
M2C_UNK func_800652CC(u8 *, s32, u8 *);
M2C_UNK func_80066070(u8 *, s32, u8 *);

void func_8005C410(void *a0_, void *a1_) {
    REG_U8P_S4(arg0);
    REG_PTR_S5(arg1);
    REG_S32_S6(temp_s6);
    REG_PTR_S7(temp_v0);
    u8 *temp_s0;
    u8 *temp_s0_2;
    u8 *temp_s1;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *var_s2;
    u8 *var_v1;
    s32 var_s3;
    s32 n4;
    s32 n18;
    volatile u8 pad[0x10];

    arg0 = a0_;
    arg1 = a1_;
    temp_s6 = M2C_FIELD(arg1, s32 *, 0x14);
    ASM_KEEP_R(arg0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    n4 = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = n4;
    n18 = M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x48) = 0xA0;
    M2C_FIELD(arg0, s32 *, 0x44) = n18;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    temp_v0 = func_8005C3C0(0, 0, temp_s6, 1, 0x1C);
    func_800635B8(temp_v0);
    M2C_FIELD(arg0, u8 **, 0x38) = temp_v0;
    M2C_FIELD(arg0, u8 **, 0x34) = func_8005C3C0(0, 0, temp_s6, 1, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    func_80063500(M2C_FIELD(arg0, u8 **, 0x34), func_8005C3C0(0, 0, temp_s6, M2C_FIELD(arg1, s32 *, 4), 4), M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, u8 **, 0x30) = func_8005C3C0(0, 0, temp_s6, 1, 0x20);
    func_8006355C(M2C_FIELD(arg0, u8 **, 0x30), func_8005C3C0(0, 0, temp_s6, M2C_FIELD(arg1, s32 *, 4), 4), M2C_FIELD(arg1, s32 *, 4));
    if (M2C_FIELD(arg1, u8 *, 0x1C) != 0) {
        func_8005D0F0(arg0, 0, arg1, temp_s6);
    } else {
        func_800650B0(M2C_FIELD(arg0, u8 **, 0x30), 2, M2C_FIELD(arg0, u8 **, 0x34));
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_v0_2 = func_8005C3C0(0, 0, temp_s6, M2C_FIELD(arg1, s32 *, 4), 0xDC);
    var_s3 = 0;
    if (M2C_FIELD(arg1, s32 *, 4) > 0) {
        var_s2 = temp_v0_2;
        do {
            handleOffroadEvent(var_s2, (u8 *)arg0 + 4);
            M2C_FIELD(var_s2, s32 *, 8) = 0;
            temp_s0 = var_s2 + 0x10;
            func_800633C4(temp_s0, M2C_FIELD(arg0, s32 *, 0x24), temp_s6);
            func_80063DE0(temp_s0, 1, 0);
            temp_s1 = var_s2 + 0x58;
            func_80063474(temp_s1, temp_s6);
            func_800652CC(temp_s1, 1, temp_s0);
            temp_s0_2 = var_s2 + 0x8C;
            func_8006330C(temp_s0_2, temp_s6);
            func_8006476C(temp_s0_2, 1, temp_s1);
            func_800641EC(M2C_FIELD(arg0, u8 **, 0x34), 2, temp_s0_2);
            ASM_KEEP_R(var_s2);
            M2C_FIELD(var_s2, u8 **, 0xC) = temp_s0_2;
            var_s3 += 1;
            var_s2 += 0xDC;
        } while (var_s3 < M2C_FIELD(arg1, s32 *, 4));
    }
    func_80066070(temp_v0, 1, M2C_FIELD(arg0, u8 **, 0x30));
    temp_v0_3 = func_8005C3C0(0, 0, temp_s6, M2C_FIELD(arg1, s32 *, 8), 0x1C);
    M2C_FIELD(arg0, u8 **, 0x2C) = NULL;
    var_s3 = 0;
    if (M2C_FIELD(arg1, s32 *, 8) > 0) {
        var_v1 = temp_v0_3;
        do {
            *(u8 **)var_v1 = M2C_FIELD(arg0, u8 **, 0x2C);
            M2C_FIELD(arg0, u8 **, 0x2C) = var_v1;
            var_s3 += 1;
            var_v1 += 0x1C;
        } while (var_s3 < M2C_FIELD(arg1, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 0x28) = temp_s6;
}
