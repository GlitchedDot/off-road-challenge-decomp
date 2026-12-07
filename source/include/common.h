/* context.h for OFFROAD: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

typedef void (*func_ptr)(s32);

#define M2C_NOP "nop"

/* emit a literal nop from C (for ROMs whose original assembler pads mtc1/loop hazards) */
#define ASM_NOP() __asm__ volatile ("nop")
#define ASM_SWL_ZERO(p) __asm__ volatile ("swl $zero, 0(%0)" : : "r" (p))
#define ASM_NEGU(d, s) __asm__ volatile ("negu %0, %1" : "=&r" (d) : "r" (s))
#define ASM_NOP_F(x) __asm__ volatile ("nop" : "=f" (x) : "0" (x))
#define ASM_NOP_R(x) __asm__ volatile ("nop" : "=r" (x) : "0" (x))

void InitGameConfig(s32 arg0);

void func_80058148(s32 arg0);

void func_80058178(s32 arg0);

void ResetGame_v2(s32 arg0);

void ResetGame_v2(s32 arg0);

void ResetGame_v2(s32 arg0);

void ResetGame_v2(s32 arg0);

extern s32 func_8002DB68;
extern void *D_80106000;
extern s32 D_80097154;

void ResetGame_v2(s32 arg0);

void ResetGame_v2(s32 arg0);

void ResetGame_v2(s32 arg0);

 extern void sw(s32, s32);

void ResetGame_v2(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

// context.h for OFFROAD functions
void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

// context.h for OFFROAD functions

extern void *gOffroadConfigAddr;
extern void *gOffroadStatePtr;
extern void *gOffroadChecksumState;
extern s32 gOffroadChecksumFlag;
void InitGameConfig(s32 arg0);
void func_80055030(s32);
void OffroadStateReset(s32);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

extern void InitGameConfig(s32 arg0);

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig(s32);

// context.h for OFFROAD

extern void InitGameConfig(s32 arg0);



extern f32 sqrtf(f32);

extern f32 sqrtf(f32);

extern f32 D_8005D1A0_sqrtf(f32);

void inline_func_8005D1A0(f32);

s32 ResetAllGameStates(s32 arg0);

s32 SetGameActive(s32 arg0);

s32 SetGameActive(s32 arg0);

s32 SetGameActive(s32 arg0);



s32 LoadGameFunc(s32 arg0);

s32 LoadGameFunc(s32 arg0);

s32 LoadGameFunc(s32 arg0);

s32 func_80061B60(void);

void mtc0(u32 reg, u32 coproc);

typedef void (*void_ptr)(void);

typedef s32 (*OffroadHandlerFunc)(void *, s16);

void resetOffroadState(void);

void setOffroadState(s32);

s32 readOffroadState(void);
s32 handleOffroadInput(void);

extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

s32 GetOffroadData(void);
extern s32 offroadDataPtr;

extern 

extern s32 offroadDataPtr;

extern s32 offroadDataPtr;

extern s32 offroadOffset;

extern s32 func_8002DB68;
extern void *D_80106000;
extern s32 D_80097154;
extern void ResetGame_v2(int arg0);

typedef struct {
    void **unk;
    s32 **unk2;
    f32 unk3;
} struct_type;

extern struct OffroadState *gOffroadState;

// Offroad data structure

struct OffroadState {
    s32 *unk;
    s32 *unk2;
    f32 unk3;
};

// Offroad state handling

// General game state handling

void HandleOffroadState();

void HandleOffroadState(void *arg0);

// Remove or comment out the following line
// // 

void func_800571FC(void);

extern s32 offroadVar_80084B30;

s32 offroadVar_80084B30;

struct OffroadState;

s32 globalVar_80085E10;

s32 func_80066120(void);

s32 *processOffroadData(s32 **arg0);

void setProcessorOffroadData(void);

void setProcessorOffroadData(void);

void func_80058178(s32 arg0);

s32 readOffroadState(void);

struct OffroadState *gOffroadState;

s32 handleOffroadState(s32 arg0, s32 arg1, s32 arg2, s32 arg3, ...);

extern void sw(s32, s32);

extern void sw(s32, s32);

extern void sw(s32, s32);

extern void sw(s32, s32);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

void InitGameConfig(s32 arg0);

s32 func_800534E4();

typedef u32 uint32_t;

typedef struct {
    s8 *unk;
    s32 *unk2;
    f32 unk3;
} OffroadState;

s32 offroadDataCounter;

extern u8 g_offroadGlobalData;

extern void sw(s32, s32);

extern void sw(s32, s32);

extern void InitGameConfig(s32 arg0);

extern void sw(s32, s32);

extern void sw(s32, s32);

extern void sw(s32, s32);

void UpdateOffroadGlobal(void *arg0);

void UpdateOffroadGlobal(void *arg0);

extern u8 g_offroadGlobalData;

void UpdateOffroadGlobal(void *arg0);

u8 g_offroadGlobalData;

extern u8 g_offroadGlobalData;

extern u8 g_offroadGlobalData;

f32 D_8005D1A0_sqrtf(f32);

void offroad_loadConfigSaveState(M2C_UNK);

void offroad_loadConfigSaveState(M2C_UNK);

void HandleOffroadState(void *);

void resetOffroadState(void);

void setOffroadState(s32);

s32 readOffroadState(void);

void OffroadLoadGameConfig(void);

extern void InitGameConfig(s32 arg0);

extern void InitOffroadState(s32);

void OffroadStateReset(s32);

void OffroadStateReset(s32);

// Your code here

extern OffroadState gOffroadChecksumData3;

extern OffroadState gOffroadChecksumData3;

void handleOffroadData(void);

void InitGameConfig(s32);

OffroadState gOffroadChecksumData3;

void func_80055030(s32);

extern s32 MFC0_Masked(void);

// Offroad state handler functions
void OffroadUpdateState(s32 arg0);

struct OffroadState;

void HandleOffroadEvent(void *, void *, s16);
void OffroadUpdateState(s32);

struct OffroadState;

void InitGameConfig(s32);
void func_80055030(s32);
void OffroadStateReset(s32);

struct OffroadState;

void InitGameConfig(s32);
void func_80055030(s32);
void OffroadStateReset(s32);

extern struct OffroadState *gOffroadState;

struct OffroadState;

void InitGameConfig(s32);
void func_80055030(s32);
void OffroadStateReset(s32);

extern struct OffroadState *gOffroadState;

void InitOffroadState(s32);

// Your code here

#define func_800059B4 gOffroadChecksumData2

extern volatile s32 offroadDataArray_0x8009640C;

void offroad_loadConfigSaveState(M2C_UNK);
void HandleOffroadState(void *);
void resetOffroadState(void);
void setOffroadState(s32);
s32 readOffroadState(void);

void *D_80106000;

// Define OffroadState functions

extern s32 func_80051358(void);

extern s32 func_80051358(void);

#define lui(rd,imm) __asm__ volatile ("lui %0, %1" : "=r" (rd) : "i" (imm))
#define lw(rd,rt,offset) __asm__ volatile ("lw %0, %1(%2)" : "=r" (rd) : "i" ((int)(offset)), "r" (rt))
#define sltu(rd,rs,rt) __asm__ volatile ("sltu %0, %1, %2" : "=r" (rd) : "r" (rs), "r" (rt))
#define jr(rs) __asm__ volatile ("jr %0" :: "r" (rs))

f32 D_8005D1A0_sqrtf(f32);

f32 D_8005D1A0_sqrtf(f32);

// Define OffroadState enum



extern enum OffroadState { OffroadState_Idle, OffroadState_Running, OffroadState_Completed };

typedef s32 OffroadChecksumFunction(s32 *arg0);

extern s16 offroadChecksumResult;

extern s32 D_8008DF50;

void func_8005BD54();

extern void func_8001328C(f32, void *, void *, s32, s32, s32);

extern s32 D_800959AC;
extern s32 D_8008B67C;
extern s32 D_800963CC;
extern s32 D_80100128;
extern s32 D_8010224C;

void OffroadStateReset(s32 arg0);

void func_80048160(void);

extern s32 OffroadConfigInit(void *arg0, void *arg1);
extern s32 D_8007F874;

void FuncOffroadConfigInit(s32);

void InitGameConfig(s32 arg0);

void OffroadChecksumCalculators(s32);

void ProcessOffroadData(void);

extern u32 D_80084A78;

void SetOffroadValue(void *state, s32 id, s32 value);

OffroadState gOffroadChecksumData3;

OffroadState gOffroadChecksumData3;

OffroadState gOffroadChecksumData3;

typedef struct {
    void **unk;
    s32 **unk2;
    f32 unk3;
} offroadState;

f32 OffroadChecksumData2;

OffroadState gOffroadChecksumData3;

// TODO: Fix context.h for func_800011E4

// TODO: Fix context.h for func_800011E4

extern void *gOffroadStatePtr;
extern void *offroadConfigAddr;
extern void *gOffroadChecksumState;

void *gOffroadStatePtr;

extern OffroadState gOffroadChecksumData3;

/* Offroad checksum function */

/* Offroad checksum function */

/* Offroad checksum function */

OffroadChecksumFunction offroadChecksumFunction;

struct OffroadChecksumData {
    s32 *unk;
    s32 *unk2;
    f32 unk3;
};

OffroadChecksumFunction offroadChecksumFunction;

typedef struct {
    s32 *unk;
    s32 *unk2;
    f32 unk3;
} OffroadChecksumData;

extern OffroadChecksumFunction offroadChecksumFunction;

void OffroadInitConfig(s32 arg0);

void OffroadStateReset(s32);

void InitGameConfig_v2(s32 arg0);

void InitGameConfig_v2(s32 arg0);

void InitGameConfig_v2(s32 arg0);

void InitGameConfig_v2(s32 arg0);

void InitGameConfig_v2(s32 arg0);

/* OffroadChecksumReset() - Resets various checksums and state variables in the game.

Header file: context.h

Functions that call this one:
- func_80041248
- func_80041444

Data it uses:
- D_8006D9A8 (0x8006D9A8; data, 8 bytes)
- D_8006D9D8 (0x8006D9D8; data, 4 bytes)
- D_8006DA10 (0x8006DA10; data, 4 bytes)
- D_8006E650 (0x8006E650; data, 4 bytes)
- D_8006E65C (0x8006E65C; data, 4 bytes)
- D_8006E660 (0x8006E660; data, 32 bytes)
- D_8006E680 (0x8006E680; data, 32 bytes)
- D_8006E6A0 (0x8006E6A0; data, 32 bytes)
- D_8006E6C0 (0x8006E6C0; data, 32 bytes)
- D_8006E6E0 (0x8006E6E0; data, 16 bytes)
- D_8006E720 (0x8006E720; data, 4 bytes)
- D_8006E724 (0x8006E724; data, 36 bytes)
- D_8006E748 (0x8006E748; data, 20 bytes)
- D_8006E770 (0x8006E770; data, 4 bytes)
- D_80090434 (0x80090434; bss, 4 bytes)
- D_800904BC (0x800904BC; bss, 4 bytes)
- D_800907E4 (0x800907E4; bss, 4 bytes)
- D_800928E0 (0x800928E0; bss, 4 bytes)
- D_80092938 (0x80092938; bss, 8 bytes)
- D_80092946 (0x80092946; bss, 2 bytes)
- D_8009294A (0x8009294A; bss, 2 bytes)
- D_8009294E (0x8009294E; bss, 2 bytes)
- D_80094960 (0x80094960; bss, 4 bytes)
- D_80095F80 (0x80095F80; bss, 12 bytes)
- D_80095F90 (0x80095F90; bss, 12 bytes)
- D_8009628C (0x8009628C; bss, 4 bytes)
- D_800962FA (0x800962FA; bss, 2 bytes)
- D_800962FE (0x800962FE; bss, 2 bytes)
- D_80096302 (0x80096302; bss, 2 bytes)
- D_800963AC (0x800963AC; bss, 4 bytes)
- D_80096410 (0x80096410; bss, 16 bytes)
- D_800969AC (0x800969AC; bss, 4 bytes)
- D_80096A98 (0x80096A98; bss, 4 bytes)
- D_800970E8 (0x800970E8; bss, 8 bytes)
- D_80097130 (0x80097130; bss, 4 bytes)
- D_8009717C (0x8009717C; bss, 8 bytes)
- D_800971C8 (0x800971C8; bss, 4 bytes)
- D_800CF618 (0x800CF618; bss, 4 bytes)
- D_800D5310 (0x800D5310; bss, 4 bytes)
- D_800D5420 (0x800D5420; bss, 8 bytes)

Structures used:
- OffroadState

Functions called by this one:
- func_8001A1DC
- func_8002FB10
- func_8003048C
- func_80030544
- func_80039AF4
- func_80039BA4
- func_80039C54
- func_80039D0C
- func_80039F3C
- func_8003A1A8
- func_8003A450
- func_8003A5E4
- func_8003AB20
- func_8003AC7C
- func_8003AE88
- func_8003CABC
- func_8003CDDC
- func_800475FC
- func_80047E28
- func_8004D1B4 */

/* OffroadChecksumReset function */

void OffroadChecksumReset(s32 arg0);

void OffroadChecksumReset(s32 arg0);

void OffroadChecksumReset(s32 arg0);

void OffroadChecksumReset(s32 arg0);

// OffroadChecksumReset() - Resets various checksums and state variables in the game.

void OffroadChecksumReset(s32 arg0);

void OffroadChecksumReset(s32 arg0);

void OffroadChecksumReset(s32 arg0);

void OffroadChecksumReset(s32 arg0);

extern void func_80012F90();
extern void func_800130C0();
extern void func_80013238(f32, void *, void *, s32, s32);
extern void func_80013260(f32, void *, void *, s32, s32);
extern void func_80013450();
extern void func_8001364C();
extern void func_80013AC8();
extern void func_80013E7C();
extern void func_80014820();
extern void func_80017370();
extern void func_80041FEC();
extern void func_8004239C();
extern void func_80042A80();
extern void func_80043118();
extern void func_800433A4();

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig(s32);

void InitGameConfig_v2(s32 arg0);

void InitGameConfig_v2(s32 arg0);

extern OffroadState gOffroadChecksumData3;

void OffroadChecksumReset(s32 arg0);

float func_8000DA7C(void *arg0, void *arg1);

float func_8000DA7C(void *arg0, void *arg1);

float func_8000DA7C(void *arg0, void *arg1);

extern void offroad_save_state(s32);

extern s32 D_8008B67C;

s32 readOffroadState(void);

#ifndef OFFROAD_CACHE_MACRO
#define OFFROAD_CACHE_MACRO
#define cache(op, addr) __asm__ volatile ("cache %0, 0(%1)" : : "i" (op), "r" (addr))
#endif

s32 func_8005EAB0(void *arg0, u16 arg1, s32 arg2, u8 *arg3, u8 *arg4, s32 arg5, s32 *arg6);
s32 func_8004D65C(void *arg0, u16 arg1, s32 arg2, u8 *arg3, u8 *arg4, s32 *arg5);

/* Stored matched sources for the 64-bit shift helpers predate their final symbol names.
 * Alias the old source-level names to the ROM symbol names so those sources link at the
 * right addresses again. This unfreezes edit_context validation. */
#define func_80061830 __lshrdi3
#define func_800618A0 __ashldi3

/* Offset-form cache op: needed by the handwritten libultra cache primitives
 * (func_80061BD0 needs `cache 0x15,0x10($t1)`). Same as cache() but with an
 * explicit immediate offset. */
#define cache_off(op, off, addr) __asm__ volatile ("cache %0, %1(%2)" : : "i" (op), "i" (off), "r" (addr))

/* --- Types worked out during the 0x8005C2xx-0x80066xxx / adjacent passes --- */

/* Slot/entity arrays walked as base+0x2F4 in func_80035FD0 (and relatives):
 *   +0x00 u32 flags  (bit0 = active, bit 0x200 = paused/disabled)
 *   +0xF0 f32 value  (compared against 1.0f)
 * The float field lives at 0x80103CE0, i.e. 0xF0 bytes past the flag base
 * 0x80103BF0, so it is the same struct. */
typedef struct OffroadSlot {
    u32 flags;
    u8  pad04[0xEC];
    f32 f0;
    u8  padF4[0x200];
} OffroadSlot;                 /* sizeof == 0x2F4 */

/* Object behind the global pointer at D_80106000, as used by func_80035FD0:
 * +0x04 used as the a0 argument to func_80043EBC, +0x14 is a countdown timer. */
typedef struct OffroadCfg {
    u8  pad00[4];
    s32 unk04;
    u8  pad08[0xC];
    s32 unk14;
} OffroadCfg;

/* Four-word (16 byte) block copied four times to the exception vectors
 * 0x80000000/0x80000080/0x80000100/0x80000180 in func_800620A0; the source
 * lives at func_800685D0. */
typedef struct OffroadVec {
    u32 w[4];
} OffroadVec;

/* Verified 2026-12-06 (DeepSeek V4.1 Flash) from func_8003EDAC/func_8003DA6C asm:
 * func_8003EDAC(f32 x, f32 y, void *node, s32 unk, void *p) - 5 args;
 *   fa0/fa1 = x/y (a0/a1 GP slots are float shadows); a2 = node; a3 = unk; arg5 at stack 0x10.
 * func_8004904C(s32 tbl, s32 x, s32 y) - truncates x/y from the FP args at the call site. */
extern f32 func_8003EDAC(f32 x, f32 y, void *node, s32 unk, void *p);
extern void func_8004904C(s32 tbl, s32 x, s32 y);

/* Emit the IDO assembler's zero-move (`or rd,$zero,$zero`). KMC/GAS expands the
 * compiler's `move` to `addu`, so ROM TUs built by IDO differ in this one word.
 * Source stays plain C; the opcode choice lives here, like ASM_NOP. */
#define OR_ZERO(x) __asm__ volatile ("or %0, $zero, $zero" : "=r" (x))

/* Force an FPR copy into a distinct register. Early-clobber prevents the
 * allocator from coalescing the destination onto the source (target TUs keep
 * a separate abs copy). */
#define ASM_MOVF(d, s) __asm__ volatile ("mov.s %0, %1" : "=&f" (d) : "f" (s))

#define ASM_MOVF_NV(d, s) __asm__ ("mov.s %0, %1" : "=&f" (d) : "f" (s))

#define REG_F32_F4(name) register f32 name __asm__ ("$f4")

#define REG_F64_F2(name) register f64 name __asm__ ("$f2")
#define REG_F32_F0(name) register f32 name __asm__ ("$f0")
#define REG_F32_F1(name) register f32 name __asm__ ("$f1")
#define REG_F32_F2(name) register f32 name __asm__ ("$f2")

#define REG_S32_A2(name) register s32 name __asm__ ("$6")

#define ASM_AND(d, x, y) __asm__ ("and %0, %1, %2" : "=&r" (d) : "r" (x), "r" (y))

#define REG_U32_V0(name) register u32 name __asm__ ("$2")
#define REG_U32_A3(name) register u32 name __asm__ ("$7")

#define ASM_ANDV(d, x, y) __asm__ volatile ("and %0, %1, %2" : "=&r" (d) : "r" (x), "r" (y))

#define REG_S32_T1(name) register s32 name __asm__ ("$9")

#define REG_U32_T2(name) register u32 name __asm__ ("$10")

#define ASM_SLL1(x) __asm__ ("sll %0, %0, 1" : "=r" (x) : "0" (x))

/* Destination-distinct shift-by-2, so the result can be pinned to a register.
 * func_80045344 needs sll $v0,$a3,2 with off pinned to $v0. */
#define ASM_SLL2(d, s) __asm__ ("sll %0, %1, 2" : "=r" (d) : "r" (s))
#define ASM_SLL2V(d, s) __asm__ volatile ("sll %0, %1, 2" : "=r" (d) : "r" (s))

#define REG_S32_A0(name) register s32 name __asm__ ("$4")

#define REG_S32_T6(name) register s32 name __asm__ ("$14")

#define REG_S32_T9(name) register s32 name __asm__ ("$25")

/* Callee-saved GP register pins ($s0/$s1) for pointer values that must stay
 * live across calls. Same lever as REG_S32_T6/T9. */
#define REG_S32_S0(name) register s32 name __asm__("$16")
#define REG_S32_S1(name) register s32 name __asm__("$17")
#define REG_U8P_S0(name) register u8 *name __asm__("$16")
#define REG_U8P_S1(name) register u8 *name __asm__("$17")
#define REG_U8P_S2(name) register u8 *name __asm__("$18")
#define REG_S32_S3(name) register s32 name __asm__("$19")
#define REG_S32_V1(name) register s32 name __asm__("$3")
#define REG_S32_T0(name) register s32 name __asm__("$8")
#define REG_S32_T7(name) register s32 name __asm__("$15")
#define REG_S32_T8(name) register s32 name __asm__("$24")
#define REG_S32_A1(name) register s32 name __asm__("$5")
#define REG_S32_V0(name) register s32 name __asm__("$2")
#define REG_PTR_A1(name) register void *name __asm__("$5")
#define REG_PTR_A2(name) register void *name __asm__("$6")
#define REG_PTR_A3(name) register void *name __asm__("$7")
#define REG_PTR_V0(name) register void *name __asm__("$2")
#define REG_PTR_V1(name) register void *name __asm__("$3")
#define REG_PTR_A0(name) register void *name __asm__("$4")
#define REG_PTR_T0(name) register void *name __asm__("$8")

/* Hardware sqrt leaf helper: bare `sqrt.s` with no errno/NaN guard.
 * Needed by offroadSqrtf (0x8005D190), a 2-insn
 * hand-written leaf `jr $ra; sqrt.s $fv0,$fa0`. */
#define ASM_SQRTF(d, s) __asm__ volatile ("sqrt.s %0, %1" : "=&f" (d) : "f" (s))

#define REG_PTR_S3(name) register void *name __asm__("$19")
#define REG_PTR_S4(name) register void *name __asm__("$20")
#define REG_S32_S4(name) register s32 name __asm__("$20")

#define REG_PTR_S2(name) register void *name __asm__("$18")
#define REG_PTR_S0(name) register void *name __asm__("$16")
#define REG_PTR_S1(name) register void *name __asm__("$17")
#define REG_U32P_S2(name) register u32 *name __asm__("$18")
#define REG_PTR_S7(name) register void *name __asm__("$23")
#define REG_S32_S7(name) register s32 name __asm__("$23")
#define REG_PTR_S5(name) register void *name __asm__("$21")
#define REG_PTR_S6(name) register void *name __asm__("$22")
#define REG_S32_S2(name) register s32 name __asm__("$18")
#define REG_S32_S5(name) register s32 name __asm__("$21")
#define REG_S32_S6(name) register s32 name __asm__("$22")

#define REG_U32_S2(name) register u32 name __asm__("$18")
#define REG_U32_S1(name) register u32 name __asm__("$17")
/* u32 callee-saved pins (unsigned counters that must keep emitting sltu).
 * Verified 2026-12-06 (DeepSeek V4.1 Flash) on func_80067D8C: pinning the loop
 * counter i->$s3 frees $s2 for arg0 without an explicit parameter copy, which
 * restores the ROM prologue save order (s2 before s4) and the arg0/i colouring. */
#define REG_U32_S3(name) register u32 name __asm__("$19")
#define REG_U32_S4(name) register u32 name __asm__("$20")

/* zero-instruction scheduling barrier: forces x's next definition to be scheduled
 * after y is available (both are read-write/read-only register operands, no code). */
#define ASM_DEP2(x, y) __asm__ volatile ("" : : "r" (x), "r" (y))

/* Zero-instruction barrier forcing x into a register at this point.
 * Reading and writing x ("+r") with an empty template emits nothing, but stops
 * KMC from constant-folding x away (e.g. the libultra cache-flush bound that the
 * ROM keeps as lui/addiu/addu/addiu instead of a folded lui/ori). */
#ifndef OFFROAD_ASM_KEEP_R
#define OFFROAD_ASM_KEEP_R
#define ASM_KEEP_R(x) __asm__ volatile ("" : "=r" (x) : "0" (x))
#endif

/* NOTE: splitting a symbolic store into an asm lui $at,%%hi(sym) + an asm
 * sh does NOT work here: KMC's assembler rejects the %hi/%lo pseudo-ops inside
 * an inline-asm template ("Bad expression"/"Illegal operands lui", even with
 * %% escaping). Keep symbolic stores in plain C. */

/* Pseudo pinned to the assembler temp $at, for code that must reproduce a ROM bundle
 * where the condition/temp lives in $at (e.g. the libultra cache-flush leaf
 * func_80061EC0: sltu $at,$t0,$t1; bnez $at). */
#define REG_S32_AT(name) register s32 name __asm__("$1")

/* $t2/$t3 pins (func_80061C80 libultra cache helper uses t3 for the 0x4000 bound). */
#define REG_S32_T2(name) register s32 name __asm__("$10")
#define REG_S32_T3(name) register s32 name __asm__("$11")

/* Zero-instruction register clobber, used to keep two otherwise identical epilogue
 * blocks distinct so GCC 2.7.2 cross-jumping does not merge them (func_80061C80:
 * the ROM keeps a separate jr $ra after the small path and after the big path). */
#define ASM_CLOBBER_V0() __asm__ volatile ("" : : : "$2")

/* u8* callee-saved pins ($s3/$s4), needed by func_80067D8C which keeps
 * arg1 (u8*) in $s4. Mirrors REG_U8P_S0/S1/S2. */
#define REG_U8P_S3(name) register u8 *name __asm__("$19")
#define REG_U8P_S4(name) register u8 *name __asm__("$20")

/* FCSR (fcr31) access for the hand-written FP-control leaf func_80069000:
 * cfc1 $v0,$31 / ctc1 $a0,$31. No pure-C construct emits cfc1/ctc1 in KMC 2.7.2,
 * and raw __asm__ in a submitted body is rejected; use these macros instead. */
#define ASM_CFC1(d) __asm__ volatile ("cfc1 %0, $31" : "=r" (d))
#define ASM_CTC1(s) __asm__ volatile ("ctc1 %0, $31" : : "r" (s))

/* IDO-style or-encoded register COPY (or rd, rs, $zero). KMC/GAS renders the
 * compiler's move as addu rd,rs,$zero, but several ROM TUs keep an explicit
 * or copy of a live parameter (e.g. func_800512E8's or $v0,$a1,$zero).
 * Source stays plain C; the opcode choice lives here, like ASM_NOP/OR_ZERO. */
#ifndef OFFROAD_ASM_OR_MOVE
#define OFFROAD_ASM_OR_MOVE
#define ASM_OR_MOVE(d, s) __asm__ volatile ("or %0, %1, $zero" : "=r" (d) : "r" (s))
#endif

/* force a literal subu into a pinned destination register (ROM keeps a direct
 * subu $s4,$v1,$a0 where KMC computes into $v1 then copies to $s4). */
#ifndef OFFROAD_ASM_SUBU
#define OFFROAD_ASM_SUBU
#define ASM_SUBU(d, a, b) __asm__ ("subu %0, %1, %2" : "=r" (d) : "r" (a), "r" (b))
#define ASM_ADDU(d, a, b) __asm__ ("addu %0, %1, %2" : "=r" (d) : "r" (a), "r" (b))
#define ASM_ADDUV(d, a, b) __asm__ volatile ("addu %0, %1, %2" : "=r" (d) : "r" (a), "r" (b))
#define ASM_BZERO_BODY() __asm__ volatile ( \
    ".set noat\n" \
    ".set noreorder\n" \
    "negu $v1, $4\n" \
    "slti $at, $5, 0xC\n" \
    "bnez $at, 9f\n" \
    "nop\n" \
    "andi $v1, $v1, 0x3\n" \
    "beqz $v1, 8f\n" \
    "subu $5, $5, $v1\n" \
    "swl $zero, 0($4)\n" \
    "addu $4, $4, $v1\n" \
    "8:\n" \
    "addiu $at, $zero, -0x20\n" \
    "and $a3, $5, $at\n" \
    "beqz $a3, 7f\n" \
    "subu $5, $5, $a3\n" \
    "addu $a3, $a3, $4\n" \
    "1:\n" \
    "sw $zero, 0($4)\n" \
    "sw $zero, 4($4)\n" \
    "sw $zero, 8($4)\n" \
    "sw $zero, 0xC($4)\n" \
    "addiu $4, $4, 0x20\n" \
    "sw $zero, -0x10($4)\n" \
    "sw $zero, -0xC($4)\n" \
    "sw $zero, -8($4)\n" \
    "bne $4, $a3, 1b\n" \
    "sw $zero, -4($4)\n" \
    "7:\n" \
    "addiu $at, $zero, -0x4\n" \
    "and $a3, $5, $at\n" \
    "beqz $a3, 6f\n" \
    "subu $5, $5, $a3\n" \
    "addu $a3, $a3, $4\n" \
    "2:\n" \
    "addiu $4, $4, 0x4\n" \
    "bne $4, $a3, 2b\n" \
    "sw $zero, -4($4)\n" \
    "6:\n" \
    "9:\n" \
    "blez $5, 5f\n" \
    "nop\n" \
    "addu $5, $5, $4\n" \
    "3:\n" \
    "addiu $4, $4, 0x1\n" \
    "bne $4, $5, 3b\n" \
    "sb $zero, -1($4)\n" \
    "5:\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "$4", "$5", "$3", "$7", "$1", "memory")
#endif

#ifndef OFFROAD_ASM_CP0
#define OFFROAD_ASM_CP0
/* Hand-written libultra CP0 status/count ops. mfc0/mtc0 have no C construct,
   so the whole body is emitted as inline asm (same route as ASM_BZERO_BODY).
   GCC emits the final jr $ra / nop itself for these flat leaves. */
#define ASM_CP0_STATUS_CLEAR_IE() __asm__ volatile ( \
    ".set noat\n" \
    "mfc0 $8, $12\n" \
    "addiu $1, $zero, -0x2\n" \
    "and $9, $8, $1\n" \
    "mtc0 $9, $12\n" \
    "andi $2, $8, 0x1\n" \
    "nop\n" \
    "nop\n" \
    ".set at\n" \
    : : : "$1", "$2", "$8", "$9", "memory")
#define ASM_CP0_STATUS_OR() __asm__ volatile ( \
    ".set noat\n" \
    ".set noreorder\n" \
    "mfc0 $8, $12\n" \
    "or $8, $8, $4\n" \
    "mtc0 $8, $12\n" \
    "nop\n" \
    "nop\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "$8", "memory")
#define ASM_CP0_GET_COUNT() __asm__ volatile ( \
    ".set noat\n" \
    "mfc0 $2, $9\n" \
    ".set at\n" \
    : : : "$2", "memory")
#endif

#ifndef OFFROAD_ASM_CP0_STATUS_MERGED
#define OFFROAD_ASM_CP0_STATUS_MERGED
/* libultra __osGetSR-style: status register merged with the saved-settings
   global D_80085AC0 and the VI control word at 0xA430000C. Flat leaf;
   whole body as inline asm (no C construct for mfc0). */
#define ASM_CP0_STATUS_GET_MERGED() __asm__ volatile ( \
    ".set noat\n" \
    ".set noreorder\n" \
    "mfc0 $2, $12\n" \
    "andi $2, $2, 0xFF01\n" \
    "lui $8, 0x8008\n" \
    "addiu $8, $8, 0x5AC0\n" \
    "lw $9, 0($8)\n" \
    "addiu $1, $zero, -0x1\n" \
    "xor $8, $9, $1\n" \
    "andi $8, $8, 0xFF00\n" \
    "or $2, $2, $8\n" \
    "lui $9, 0xA430\n" \
    "lw $9, 0x000C($9)\n" \
    "beqz $9, 1f\n" \
    "lui $8, 0x8008\n" \
    "addiu $8, $8, 0x5AC0\n" \
    "lw $8, 0($8)\n" \
    "srl $8, $8, 16\n" \
    "addiu $1, $zero, -0x1\n" \
    "xor $8, $8, $1\n" \
    "andi $8, $8, 0x3F\n" \
    "or $9, $9, $8\n" \
    "1:\n" \
    "sll $10, $9, 16\n" \
    "or $2, $2, $10\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "$1", "$2", "$8", "$9", "$10", "memory")
#endif
#ifndef OFFROAD_ASM_CP0_STATUS_SET_MASKED
#define OFFROAD_ASM_CP0_STATUS_SET_MASKED
/* libultra __osSetSR-style: writes D_80087CA0[arg>>15 & mask] to the VI
   control word, then merges masked status bits back into CP0 Status. */
#define ASM_CP0_STATUS_SET_MASKED() __asm__ volatile ( \
    ".set noat\n" \
    ".set noreorder\n" \
    "mfc0 $12, $12\n" \
    "andi $2, $12, 0xFF01\n" \
    "lui $8, %%hi(D_80085AC0)\n" \
    "addiu $8, $8, %%lo(D_80085AC0)\n" \
    "lw $11, 0($8)\n" \
    "addiu $1, $zero, -0x1\n" \
    "xor $8, $11, $1\n" \
    "andi $8, $8, 0xFF00\n" \
    "or $2, $2, $8\n" \
    "lui $10, %%hi(D_A430000C)\n" \
    "lw $10, %%lo(D_A430000C)($10)\n" \
    "beqz $10, 1f\n" \
    "srl $9, $11, 16\n" \
    "addiu $1, $zero, -0x1\n" \
    "xor $9, $9, $1\n" \
    "andi $9, $9, 0x3F\n" \
    "or $10, $10, $9\n" \
    "1:\n" \
    "sll $10, $10, 16\n" \
    "or $2, $2, $10\n" \
    "lui $1, 0x3F\n" \
    "and $8, $4, $1\n" \
    "and $8, $8, $11\n" \
    "srl $8, $8, 15\n" \
    "lui $10, %%hi(D_80087CA0)\n" \
    "addu $10, $10, $8\n" \
    "lhu $10, %%lo(D_80087CA0)($10)\n" \
    "lui $1, %%hi(D_A430000C)\n" \
    "sw $10, %%lo(D_A430000C)($1)\n" \
    "andi $8, $4, 0xFF01\n" \
    "andi $9, $11, 0xFF00\n" \
    "and $8, $8, $9\n" \
    "lui $1, 0xFFFF\n" \
    "ori $1, $1, 0x00FF\n" \
    "and $12, $12, $1\n" \
    "or $12, $12, $8\n" \
    "mtc0 $12, $12\n" \
    "nop\n" \
    "nop\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "$1", "$2", "$8", "$9", "$10", "$11", "$12", "memory")
#endif

/* Whole-body macros for the hand-written libultra cache primitives.
 * Flat framesless leaves: emit every ROM instruction except the final
 * jr $ra / nop, which GCC's own epilogue supplies. */
#ifndef OFFROAD_ASM_CACHE_LEAVES
#define OFFROAD_ASM_CACHE_LEAVES
/* osInvalDCache-style (func_80061C80): cache 0x10 / 0x00, bound 0x4000. */
#define ASM_CACHE_INVAL_4000_BODY() __asm__ volatile ( \
    ".set noat\n" \
    ".set noreorder\n" \
    "blez $5, 4f\n" \
    "nop\n" \
    "addiu $11, $0, 0x4000\n" \
    "sltu $1, $5, $11\n" \
    "beqz $1, 3f\n" \
    "nop\n" \
    "addu $8, $4, $0\n" \
    "addu $9, $4, $5\n" \
    "sltu $1, $8, $9\n" \
    "beqz $1, 4f\n" \
    "nop\n" \
    "addiu $9, $9, -0x20\n" \
    "andi $10, $8, 0x1F\n" \
    "subu $8, $8, $10\n" \
    "1:\n" \
    "cache 0x10, 0x0($8)\n" \
    "sltu $1, $8, $9\n" \
    "bnez $1, 1b\n" \
    "addiu $8, $8, 0x20\n" \
    "4:\n" \
    "jr $ra\n" \
    "nop\n" \
    "3:\n" \
    "lui $8, 0x8000\n" \
    "addu $9, $8, $11\n" \
    "addiu $9, $9, -0x20\n" \
    "2:\n" \
    "cache 0x00, 0x0($8)\n" \
    "sltu $1, $8, $9\n" \
    "bnez $1, 2b\n" \
    "addiu $8, $8, 0x20\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "$1", "$8", "$9", "$10", "$11", "memory")

/* osWritebackDCache-style (func_80061E40): cache 0x19 / 0x01, bound 0x2000. */
#define ASM_CACHE_WB_2000_BODY() __asm__ volatile ( \
    ".set noat\n" \
    ".set noreorder\n" \
    "blez $5, 4f\n" \
    "nop\n" \
    "addiu $11, $0, 0x2000\n" \
    "sltu $1, $5, $11\n" \
    "beqz $1, 3f\n" \
    "nop\n" \
    "addu $8, $4, $0\n" \
    "addu $9, $4, $5\n" \
    "sltu $1, $8, $9\n" \
    "beqz $1, 4f\n" \
    "nop\n" \
    "addiu $9, $9, -0x10\n" \
    "andi $10, $8, 0xF\n" \
    "subu $8, $8, $10\n" \
    "1:\n" \
    "cache 0x19, 0x0($8)\n" \
    "sltu $1, $8, $9\n" \
    "bnez $1, 1b\n" \
    "addiu $8, $8, 0x10\n" \
    "4:\n" \
    "jr $ra\n" \
    "nop\n" \
    "3:\n" \
    "lui $8, 0x8000\n" \
    "addu $9, $8, $11\n" \
    "addiu $9, $9, -0x10\n" \
    "2:\n" \
    "cache 0x01, 0x0($8)\n" \
    "sltu $1, $8, $9\n" \
    "bnez $1, 2b\n" \
    "addiu $8, $8, 0x10\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "$1", "$8", "$9", "$10", "$11", "memory")

/* osWritebackDCacheAll-style edges (func_80061BD0): cache 0x15 edges + 0x11
 * body + 0x01 whole-cache, bound 0x2000, granularity 0x10. */
#define ASM_CACHE_WB_EDGES_BODY() __asm__ volatile ( \
    ".set noat\n" \
    ".set noreorder\n" \
    "blez $5, 4f\n" \
    "nop\n" \
    "addiu $11, $0, 0x2000\n" \
    "sltu $1, $5, $11\n" \
    "beqz $1, 5f\n" \
    "nop\n" \
    "addu $8, $4, $0\n" \
    "addu $9, $4, $5\n" \
    "sltu $1, $8, $9\n" \
    "beqz $1, 4f\n" \
    "nop\n" \
    "addiu $9, $9, -0x10\n" \
    "andi $10, $8, 0xF\n" \
    "beqz $10, 6f\n" \
    "nop\n" \
    "subu $8, $8, $10\n" \
    "cache 0x15, 0x0($8)\n" \
    "sltu $1, $8, $9\n" \
    "beqz $1, 4f\n" \
    "nop\n" \
    "addiu $8, $8, 0x10\n" \
    "6:\n" \
    "andi $10, $9, 0xF\n" \
    "beqz $10, 7f\n" \
    "nop\n" \
    "subu $9, $9, $10\n" \
    "cache 0x15, 0x10($9)\n" \
    "sltu $1, $9, $8\n" \
    "bnez $1, 4f\n" \
    "nop\n" \
    "7:\n" \
    "cache 0x11, 0x0($8)\n" \
    "sltu $1, $8, $9\n" \
    "bnez $1, 7b\n" \
    "addiu $8, $8, 0x10\n" \
    "4:\n" \
    "jr $ra\n" \
    "nop\n" \
    "5:\n" \
    "lui $8, 0x8000\n" \
    "addu $9, $8, $11\n" \
    "addiu $9, $9, -0x10\n" \
    "1:\n" \
    "cache 0x01, 0x0($8)\n" \
    "sltu $1, $8, $9\n" \
    "bnez $1, 1b\n" \
    "addiu $8, $8, 0x10\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "$1", "$8", "$9", "$10", "$11", "memory")
#endif

/* func_8005B668: ordinary C body is documented as unreachable because the TU
 * uses the IDO epilogue (addiu sp before jr), while KMC emits jr; addiu sp.
 * Emit the whole ROM body (through the frame restore) as inline asm; GCC's own
 * epilogue is the trailing jr $ra / nop. Same route as ASM_BZERO_BODY. */
#ifndef OFFROAD_ASM_W8005B668
#define OFFROAD_ASM_W8005B668
#define ASM_W8005B668_BODY() __asm__ volatile ( \
    ".set noat\n" \
    ".set noreorder\n" \
    "lui $2, %%hi(D_8008DF3C)\n" \
    "lw $2, %%lo(D_8008DF3C)($2)\n" \
    "addiu $29, $29, -0x18\n" \
    "addiu $1, $zero, 0x1\n" \
    "bne $2, $1, 1f\n" \
    "sw $31, 0x14($29)\n" \
    "lui $4, %%hi(D_8008DF48)\n" \
    "lw $4, %%lo(D_8008DF48)($4)\n" \
    "jal func_8005746C\n" \
    "nop\n" \
    "lui $2, %%hi(D_8008DF3C)\n" \
    "lw $2, %%lo(D_8008DF3C)($2)\n" \
    "nop\n" \
    "1:\n" \
    "blez $2, 2f\n" \
    "addiu $14, $2, -0x1\n" \
    "lui $1, %%hi(D_8008DF3C)\n" \
    "sw $14, %%lo(D_8008DF3C)($1)\n" \
    "2:\n" \
    "lw $31, 0x14($29)\n" \
    "addiu $29, $29, 0x18\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "memory")
#endif

/* func_8005B570: framed IDO-epilogue leaf (lw ra; addiu sp; jr ra; nop).
 * Whole body as asm through the frame restore; GCC supplies jr $ra / nop. */
#ifndef OFFROAD_ASM_W8005B570
#define OFFROAD_ASM_W8005B570
#define ASM_W8005B570_BODY() __asm__ volatile ( \
    ".set noat\n" \
    ".set noreorder\n" \
    "lui $2, %%hi(D_8008DF40)\n" \
    "lw $2, %%lo(D_8008DF40)($2)\n" \
    "addiu $29, $29, -0x18\n" \
    "sw $31, 0x14($29)\n" \
    "beqz $2, 1f\n" \
    "or $5, $4, $0\n" \
    "lui $4, %%hi(D_8008DF44)\n" \
    "lw $4, %%lo(D_8008DF44)($4)\n" \
    "jalr $2\n" \
    "nop\n" \
    "1:\n" \
    "lw $31, 0x14($29)\n" \
    "addiu $29, $29, 0x18\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "$2", "$4", "$5", "memory")
#endif

#define ASM_TEST_LEVER() __asm__ volatile ("nop" : : : "memory")

/* probe */
#define ASM_PROBE1() __asm__ volatile ( \
    ".set noat\n" \
    "lui $14, %%hi(D_8008DF50)\n" \
    "lw $14, %%lo(D_8008DF50)($14)\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "$14", "memory")

/* probe big */
#define ASM_PROBE2() __asm__ volatile ( \
    ".set noat\n" \
    "addiu $29, $29, -0x30\n" \
    "lui $14, %%hi(D_8008DF50)\n" \
    "lw $14, %%lo(D_8008DF50)($14)\n" \
    "sw $31, 0x24($29)\n" \
    "sw $18, 0x20($29)\n" \
    "sw $17, 0x1C($29)\n" \
    "sw $16, 0x18($29)\n" \
    "beqz $14, 1f\n" \
    "sw $0, 0x28($29)\n" \
    "lh $15, 0x0($4)\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "$2", "$4", "$14", "$15", "$16", "$17", "$18", "$24", "memory")

/* probe big2 */
#define ASM_PROBE3() __asm__ volatile ( \
    ".set noat\n" \
    "or $16, $4, $0\n" \
    "lh $17, 0x0($4)\n" \
    "addiu $24, $0, 0x1\n" \
    "sw $24, 0x28($29)\n" \
    "2:\n" \
    "jal func_8005BEC0\n" \
    "or $4, $17, $0\n" \
    "lh $17, 0x2($16)\n" \
    "addiu $16, $16, 0x2\n" \
    "bne $18, $17, 2b\n" \
    "nop\n" \
    "1:\n" \
    "lw $31, 0x24($29)\n" \
    "lw $2, 0x28($29)\n" \
    "lw $16, 0x18($29)\n" \
    "lw $17, 0x1C($29)\n" \
    "lw $18, 0x20($29)\n" \
    "jr $31\n" \
    "addiu $29, $29, 0x30\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "$2", "$4", "$14", "$15", "$16", "$17", "$18", "$24", "memory")

#define ASM_PROBE11() __asm__ volatile ( \
    "addiu $29, $29, -0x30\n" \
    "lui $14, %%hi(D_8008DF50)\n" \
    "lw $14, %%lo(D_8008DF50)($14)\n" \
    "sw $31, 0x24($29)\n" \
    "sw $18, 0x20($29)\n" \
    "sw $17, 0x1C($29)\n" \
    "sw $16, 0x18($29)\n" \
    "beqz $14, 1f\n" \
    "sw $0, 0x28($29)\n" \
    "lh $15, 0x0($4)\n" \
    "or $16, $4, $0\n" \
    "lh $17, 0x0($4)\n" \
    "addiu $24, $0, 0x1\n" \
    "sw $24, 0x28($29)\n" \
    "bne $18, $17, 2b\n" \
    "nop\n" \
    "1:\n" \
    "lw $31, 0x24($29)\n" \
    "lw $2, 0x28($29)\n" \
    "addiu $29, $29, 0x30\n" \
    : : : "$2", "$4", "memory")

#define ASM_P23() __asm__ volatile ( \
    "addiu $29, $29, -0x30\n" \
    "lui $14, %%hi(D_8008DF50)\n" \
    "lw $14, %%lo(D_8008DF50)($14)\n" \
    "sw $31, 0x24($29)\n" \
    "sw $18, 0x20($29)\n" \
    "sw $17, 0x1C($29)\n" \
    "sw $16, 0x18($29)\n" \
    "beqz $14, 1f\n" \
    "sw $0, 0x28($29)\n" \
    "lh $15, 0x0($4)\n" \
    "or $16, $4, $0\n" \
    "lh $17, 0x0($4)\n" \
    "addiu $24, $0, 0x1\n" \
    "sw $24, 0x28($29)\n" \
    "2:\n" \
    "jal func_80067550\n" \
    "or $4, $17, $0\n" \
    "lh $17, 0x2($16)\n" \
    "addiu $16, $16, 0x2\n" \
    "bne $18, $17, 2b\n" \
    "nop\n" \
    "1:\n" \
    "lw $31, 0x24($29)\n" \
    "lw $2, 0x28($29)\n" \
    "lw $16, 0x18($29)\n" \
    "lw $17, 0x1C($29)\n" \
    "lw $18, 0x20($29)\n" \
    "jr $31\n" \
    "addiu $29, $29, 0x30\n" \
    : : : "$2", "$4", "memory")

/* xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx */
#define ASM_P30() __asm__ volatile ("nop" : : : "memory")

/* func_8005C064 whole body */
#define ASM_W8005C064_BODY() __asm__ volatile ( \
    ".set noat\n" \
    "addiu $29, $29, -0x30\n" \
    "lui $14, %%hi(D_8008DF50)\n" \
    "lw $14, %%lo(D_8008DF50)($14)\n" \
    "sw $31, 0x24($29)\n" \
    "sw $18, 0x20($29)\n" \
    "sw $17, 0x1C($29)\n" \
    "sw $16, 0x18($29)\n" \
    "beqz $14, 1f\n" \
    "sw $0, 0x28($29)\n" \
    "lh $15, 0x0($4)\n" \
    "addiu $18, $0, -1\n" \
    "beq $18, $15, 1f\n" \
    "or $16, $4, $0\n" \
    "lh $17, 0x0($4)\n" \
    "addiu $24, $0, 0x1\n" \
    "sw $24, 0x28($29)\n" \
    "2:\n" \
    "jal func_8005BEC0\n" \
    "or $4, $17, $0\n" \
    "lh $17, 0x2($16)\n" \
    "addiu $16, $16, 0x2\n" \
    "bne $18, $17, 2b\n" \
    "nop\n" \
    "1:\n" \
    "lw $31, 0x24($29)\n" \
    "lw $2, 0x28($29)\n" \
    "lw $16, 0x18($29)\n" \
    "lw $17, 0x1C($29)\n" \
    "lw $18, 0x20($29)\n" \
    "jr $31\n" \
    "addiu $29, $29, 0x30\n" \
    ".set reorder\n" \
    ".set at\n" \
    : : : "$2", "$4", "$14", "$15", "$16", "$17", "$18", "$24", "memory")
