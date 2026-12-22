#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK initObjectList(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK clearVec3Array(M2C_UNK *);                   /* extern */
M2C_UNK copyDefaultBlock(M2C_UNK *);                   /* extern */
extern M2C_UNK gObjectList;
extern M2C_UNK objectDefaultBlock;
extern s32 gCurrentMode;
extern s32 D_8027E0EC;
extern s32 D_8027E0F0;
extern s32 D_8027E0F4;
extern s32 D_8027E0F8;
extern s32 D_8027E0FC;
extern s32 D_8027E100;
extern s32 D_8027E104;
extern f32 D_8027E108;
extern s32 D_8027E110;
extern s32 D_8027E114;
extern M2C_UNK D_8027E120;
extern f32 D_8027E130;
extern s32 sActiveSlot;

/* Resets the object state: copies the default block, zeroes the counters and vectors, and sets up the object list. Returns 1. */ s32 resetObjectState(void) {
    copyDefaultBlock(&objectDefaultBlock);
    sActiveSlot = 0;
    gCurrentMode = 0;
    D_8027E0EC = 0;
    D_8027E0F0 = 0;
    D_8027E0F4 = 0;
    D_8027E0F8 = 0;
    D_8027E0FC = 0;
    D_8027E100 = 0;
    D_8027E104 = 0;
    D_8027E110 = -1;
    D_8027E114 = 0;
    D_8027E108 = -1.0f;
    clearVec3Array(&D_8027E120);
    D_8027E130 = 1.0f;
    initObjectList(&gObjectList, 0x98);
    return 1;
}

