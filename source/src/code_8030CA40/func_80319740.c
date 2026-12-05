#include "common.h"

void func_80319740(u8 *arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        arg0[arg1] = 'L';
        arg0[arg1 + 1] = 'O';
        arg0[arg1 + 2] = 'O';
        arg0[arg1 + 3] = 'S';
        arg0[arg1 + 4] = 'E';
        arg0[arg1 + 5] = 0;
        break;
    case 1:
        arg0[arg1] = 'N';
        arg0[arg1 + 1] = 'O';
        arg0[arg1 + 2] = 'R';
        arg0[arg1 + 3] = 'M';
        arg0[arg1 + 4] = 'A';
        arg0[arg1 + 5] = 'L';
        arg0[arg1 + 6] = 0;
        break;
    default:
        arg0[arg1] = 'T';
        arg0[arg1 + 1] = 'I';
        arg0[arg1 + 2] = 'G';
        arg0[arg1 + 3] = 'H';
        arg0[arg1 + 4] = 'T';
        arg0[arg1 + 5] = 0;
        break;
    }
}
