#include "common.h"

typedef struct {
    s32 x;
    s32 y;
} Entry;

extern Entry D_8006E2A0[4][3];

void func_80037E3C(s32 *arg0, u8 arg1) {
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            if (D_8006E2A0[i][j].x == arg1) {
                *arg0 |= 1 << i;
            }
        }
    }
}
