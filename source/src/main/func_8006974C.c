#include "common.h"

typedef struct {
    void *unk0;
    s32 unk4;
    s32 idx;
    s32 offset;
    s32 count;
    s32 *array;
} RingBuf;

extern RingBuf *D_8012C1B8;
extern s32 D_8012C1BC;
extern u8 D_80085AD8;
extern void func_80068D3C(void *, s32 *);

void func_8006974C(void) {
    RingBuf *p = D_8012C1B8;

    if (p == NULL) {
        return;
    }
    if (p->idx >= p->count) {
        return;
    }
    p->array[(p->offset + p->idx) % p->count] = D_8012C1BC;
    p->idx = p->idx + 1;
    if (*(s32 *)p->unk0 != 0) {
        func_80068D3C(&D_80085AD8, processOffroadData((s32 **)p));
    }
}
