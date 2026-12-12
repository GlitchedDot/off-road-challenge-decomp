#include "common.h"

extern s32 D_800949AC;
extern s32 D_80097168[2];

typedef struct { s32 a; s32 b; s32 c; s32 d; s32 e; s32 f; } Rec;
extern Rec D_8012C498[2];

void func_8030CA40(void) {
    s32 i;

    if (D_800949AC == 0) {
        s32 two = 2;
        s32 *q = D_80097168;

        for (i = 0; i < 2; i++) {
            D_8012C498[i].e = 0;
            D_8012C498[i].b = 0;
            D_8012C498[i].d = 0;
            D_8012C498[i].c = 0;
            D_8012C498[i].f = 0;
            D_8012C498[i].a = two;
            q[1] = 0;
            q[0] = 0;
        }
    } else {
        for (i = 0; i < 2; i++) {
            if (D_80097168[i] >= 0x321) {
                D_80097168[i] = 0x320;
            }
            if ((u32)D_8012C498[i].a < 2) {
                D_8012C498[i].a = 2;
            }
        }
    }
}
