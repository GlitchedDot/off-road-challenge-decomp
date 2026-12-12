#include "common.h"

typedef struct { u32 w[11]; } Blob44;
void func_80004644(void *);
void *func_80043E28(void *, s32);
void func_80048F2C(void);
void func_800059BC(void);
void func_80005D58(void);
extern void func_80004420(void);
extern u8 D_8006C20C[];
extern u8 D_8006C398[];
extern volatile s32 D_8006D0A0;
extern u8 D_80094A08[];
extern u8 D_80094A70[];
extern s32 D_80096170;
extern s32 D_80096178;
extern u8 D_80096A50[];
extern s32 D_80097128;
extern s32 D_80097174;
extern u8 *volatile D_80100100;
extern volatile s32 D_801001F4;
extern s32 D_8010227C;
extern u8 D_80102288[];
extern s32 D_80105F18;
extern volatile s32 D_801067C4;
extern u8 D_8015E698[];

void func_80007088(void) {
    REG_PTR_A0(arg);
    void *p;
    s32 mode;
    D_801001F4 = 0;
    D_8006D0A0 = 0;
    D_80100100 = D_80094A70;
    mode = D_80096178 - 1;
    D_801067C4 = 0;
    D_80105F18 = ((s32 *)D_80096A50)[D_80097128];
    switch (mode) {
    case 0:
        D_80096170 = 0;
        D_80097174 = 0;
        D_8010227C = 6;
        *(Blob44 *)D_80094A08 = *(Blob44 *)D_8006C398;
        *(Blob44 *)D_80102288 = *(Blob44 *)D_8006C398;
        break;
    case 1:
    case 2:
        D_8010227C = 9;
        *(Blob44 *)D_80102288 = *(Blob44 *)D_8006C20C;
        break;
    }
    *(Blob44 *)D_8015E698 = *(Blob44 *)D_80102288;
    arg = D_80102288;
    ASM_NOP_R(arg);
    func_80004644(arg);
    func_80048F2C();
    func_800059BC();
    func_80005D58();
    p = func_80043E28((void *)func_80004420, 0x8C00);
    *(s32 *)((u8 *)p + 0x14) = 0;
}
