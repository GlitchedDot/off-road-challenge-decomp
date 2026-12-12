#include "common.h"

extern s32 *D_8007F834;
extern s32 D_8007F9BC;
extern s32 *D_80092950;
extern void *D_800D426C;
extern s32 *D_8012C334;

void *func_80044460(void *arg0) {
    s32 *n;
    s32 *a;
    s32 v;
    s32 next;

    n = D_8007F834;
    if (n == 0) {
        D_8007F9BC++;
        return 0;
    }
    a = arg0;
    next = n[0];
    D_80092950 = n;
    D_800D426C = arg0;
    D_8007F834 = (s32 *)next;
    v = a[0];
    n[5] = v;
    v = a[1];
    n[0] = 0;
    n[3] = 0;
    n[1] = 0;
    n[2] = 0;
    n[4] = 0;
    n[6] = 0;
    n[7] = 0;
    n[10] = 0;
    n[11] = 0;
    n[15] = 0;
    n[16] = 0;
    n[17] = 0;
    n[22] = 0;
    n[23] = 0xFF;
    n[12] = 0;
    n[13] = 0;
    n[14] = 0;
    D_8012C334 = n;
    n[21] = v;
    return n;
}
