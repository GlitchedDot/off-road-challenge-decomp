#include "common.h"

typedef struct SynthNote {
    u8 *unk0;
    u8 *unk4;
    s32 (*unk8)(struct SynthNote *);
    u8 *unkC;
    s32 unk10;
} SynthNote;

typedef struct SynthPlayer {
    u8 *unk0;
    u8 *(*unk4)(struct SynthPlayer *, s16 *, s32, s32, u8 *);
    void (*unk8)(struct SynthPlayer *, s32, s32);
} SynthPlayer;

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
    SynthPlayer *unk38;
    u8 *unk3C;
    u8 *unk40;
    s32 unk44;
    s32 unk48;
} Synth;

extern Synth *D_80084D00;
extern void func_8005C8D0(Synth *);
extern s32 func_8005C964(Synth *, s32);
extern s32 func_8005C9F8(Synth *, void **);

void *func_8005C6DC(u8 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s16 sp1C;
    SynthNote *node;
    Synth *g;
    u8 *out;
    s32 off;
    s32 chunk;
    SynthPlayer *obj;

    g = D_80084D00;
    out = arg0;
    off = arg2;
    sp1C = 0;
    if (g->unk0 == 0) {
        *arg1 = 0;
    } else {
        g->unk1C = func_8005C9F8(g, (void **)&node);
        while (g->unk1C - g->unk20 < arg3) {
            g->unk1C &= ~0xF;
            node->unk10 += func_8005C964(g, node->unk8(node));
            g->unk1C = func_8005C9F8(g, (void **)&node);
        }
        g->unk1C &= ~0xF;
        if (arg3 > 0) {
            do {
                chunk = g->unk48;
                if (arg3 < chunk) {
                    chunk = arg3;
                }
                *(u32 *)out = 0x07000000;
                *(u32 *)(out + 4) = 0;
                obj = g->unk38;
                obj->unk8(obj, 6, off);
                arg3 -= chunk;
                out = obj->unk4(obj, &sp1C, chunk, g->unk20, out + 8);
                off += chunk * 4;
                g->unk20 += chunk;
            } while (arg3 > 0);
        }
        *arg1 = (s32)(out - arg0) >> 3;
        func_8005C8D0(g);
    }
    return out;
}
