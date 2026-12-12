#include "common.h"

typedef struct Obj8006 { void *pad0; void *pad4; void (*func8)(void *, s32, s32); } Obj8006;
typedef struct Rec8006 { struct Rec8006 *next; s32 time; s16 id; s16 flag; void *val; s16 f10; u8 f12; u8 f13; s32 f14; s32 f18; } Rec8006;
typedef struct Ctx8006 {
    Obj8006 *obj; void *pad04; void (*handler)(void *, s32, s32); u8 pad0C[0xC];
    s16 f18, f1A, f1C, f1E, f20, f22; u16 f24; s16 f26, f28; u16 f2A; s16 f2C, f2E;
    s32 f30, f34, f38; Rec8006 *rec; s32 f40;
} Ctx8006;
extern void *D_80084D00;
extern s16 D_80085C90[];
extern char D_80087D60[], D_80087D64[];
extern void func_80062DC0(char *, char *, s32);
extern void func_8005C8B8(void *);
extern void func_8005C924(void *, void *);
extern void *func_80064840(Ctx8006 *, s16 *, s16 *, s32, s32, void *);
extern f32 func_80064EC4(f32, s32, s32, s32);
s32 func_80064220(Ctx8006 *ctx, s32 unused, s32 len, s32 prev, void *out) {
    s16 a, b;
    s32 prevLocal, delta, t;
    Rec8006 *rec;
    prevLocal = prev; b = 0; a = 0;
    if (ctx->rec == NULL) goto done;
    for (;;) {
        s32 now, old;
        now = ctx->rec->time;
        old = prevLocal;
        prevLocal = now;
        delta = now - old;
        if (len < delta) goto done;
        if (delta < 0) func_80062DC0(D_80087D60, D_80087D64, 0x69);
        if (delta >= 0xA1) func_80062DC0(D_80087D60, D_80087D64, 0x6A);
        switch (ctx->rec->id) {
        case 13: {
            Ctx8006 *self = ctx;
            rec = ctx->rec;
            if (rec->flag != 0) self->handler(self, 8, 0);
            self->handler(self, 5, rec->f18);
            self->handler(self, 9, 0);
            self->f38 = 1; self->f30 = 0; self->f34 = rec->f14;
            self->f1A = (s16)((rec->f10 * rec->f10) >> 15);
            self->f18 = rec->f12;
            self->f20 = D_80085C90[rec->f13];
            self->f22 = D_80085C90[0x7F - rec->f13];
            if (rec->f14 != 0) { self->f1C = 1; self->f1E = 1; }
            else {
                self->f1C = (s16)((self->f1A * D_80085C90[self->f18]) >> 15);
                self->f1E = (s16)((self->f1A * D_80085C90[0x7F - self->f18]) >> 15);
            }
            if (self->obj != NULL) self->obj->func8(self->obj, 7, (s32)rec->val);
            break; }
        case 11: case 12: case 16:
            out = func_80064840(ctx, &a, &b, delta, prev, out);
            if (ctx->f30 >= ctx->f34) {
                ctx->f28 = (s16)((ctx->f1A * D_80085C90[ctx->f18]) >> 15);
                ctx->f2E = (s16)((ctx->f1A * D_80085C90[0x7F - ctx->f18]) >> 15);
                ctx->f30 = ctx->f34; ctx->f1C = ctx->f28; ctx->f1E = ctx->f2E;
            } else {
                ctx->f1C = (s16)func_80064EC4((f32)ctx->f1C, ctx->f30, ctx->f26, ctx->f24);
                ctx->f1E = (s16)func_80064EC4((f32)ctx->f1E, ctx->f30, ctx->f2C, ctx->f2A);
            }
            if (ctx->f1C == 0) ctx->f1C = 1;
            if (ctx->f1E == 0) ctx->f1E = 1;
            if (ctx->rec->id == 12) ctx->f18 = (s16)(s32)ctx->rec->val;
            if (ctx->rec->id == 11) { ctx->f30 = 0; t = (s32)ctx->rec->val; ctx->f1A = (s16)((t * t) >> 15); ctx->f34 = *(s32 *)((u8 *)ctx->rec + 0x10); }
            if (ctx->rec->id == 16) { ctx->f20 = D_80085C90[(s32)ctx->rec->val]; ctx->f22 = D_80085C90[0x7F - (s32)ctx->rec->val]; }
            ctx->f38 = 1;
            break;
        case 14:
            rec = ctx->rec;
            if (rec->flag != 0) ctx->handler(ctx, 8, 0);
            ctx->handler(ctx, 5, (s32)rec->val);
            ctx->handler(ctx, 9, 0);
            break;
        case 15:
            out = func_80064840(ctx, &a, &b, delta, prev, out);
            ctx->handler(ctx, 4, 0);
            break;
        case 0: {
            Rec8006 *r = ctx->rec;
            void *base = D_80084D00;
            *(s32 *)((u8 *)r->val + 0xD8) = 0;
            func_8005C924(base, r->val);
            break; }
        default:
            out = func_80064840(ctx, &a, &b, delta, prev, out);
            ctx->handler(ctx, ctx->rec->id, (s32)ctx->rec->val);
            break;
        }
        len -= delta; b += delta * 2;
        {
            Rec8006 *r = ctx->rec;
            ctx->rec = r->next;
            if (ctx->rec == NULL) ctx->f40 = 0;
            func_8005C8B8(r);
        }
        if (ctx->rec == NULL) break;
    }
done:
    out = func_80064840(ctx, &a, &b, len, prev, out);
    if (ctx->f30 > ctx->f34) ctx->f30 = ctx->f34;
    return (s32)out;
}
