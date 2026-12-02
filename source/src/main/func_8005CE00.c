#include "common.h"

typedef struct Synth {
    u8 *unk0;
    u8 *unk4;
    u8 *unk8;
    u8 *unkC;
    u8 *unk10;
    u8 *unk14;
    u8 *unk18;
    s32 unk1C;
    s32 unk20;
    u8 *unk24;
    u8 *unk28;
    u8 *unk2C;
    u8 *unk30;
    u8 *unk34;
    u8 *unk38;
    u8 *unk3C;
    u8 *unk40;
    s32 unk44;
    s32 unk48;
} Synth;

typedef struct Note {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    u16 unkA;
    f32 unkC;
    u16 unk10;
    u8 unk12;
    u8 unk13;
    s32 unk14;
    s32 unk18;
} Note;

typedef struct Player {
    u8 *unk0;
    u8 *unk4;
    u8 *unk8;
} Player;

extern Note *func_8005C88C(void);
extern s32 func_8005C9AC(Synth *, s32);

void func_8005CE00(Synth *arg0, Player *arg1, s32 arg2, f32 arg3, u16 arg4, u8 arg5, u8 arg6, s32 arg7) {
    Note *node;
    u8 *obj;

    if (arg1->unk8 != 0) {
        node = func_8005C88C();
        if (node != 0) {
            node->unk4 = arg0->unk1C + *(s32 *)(arg1->unk8 + 0xD8);
            node->unk0 = 0;
            node->unk8 = 0xD;
            node->unkA = *(u16 *)((u8 *)arg1 + 0x1A);
            node->unk12 = arg5;
            node->unk10 = arg4;
            node->unk13 = arg6;
            node->unkC = arg3;
            node->unk14 = func_8005C9AC(arg0, arg7);
            node->unk18 = arg2;
            obj = *(u8 **)(arg1->unk8 + 0xC);
            (*(void (**)(u8 *, s32, Note *))(obj + 8))(obj, 3, node);
        }
    }
}
