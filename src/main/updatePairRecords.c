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

M2C_UNK func_801C4198(s32, void *, f32);        /* extern */
M2C_UNK spawnContactEffectIfFlagged(s32, void *, f32, s32, s32, s32); /* extern */
M2C_UNK func_801F9F60(void *, f32);             /* extern */
M2C_UNK updateSpinPart(void *, void *);              /* extern */
extern void *pairRecA;
extern void *pairRecB;
extern s32 D_8027E1F4;
extern f32 D_8027E200;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x34];
    s32 m3C;
} Rec_func_801FA630_D_8027E1E0;
typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x28];
    s32 m30;
    char pad34[0x8];
    s32 m3C;
} Rec_func_801FA630_D_8027E1E4;

/* Updates the spin part shared by the two pair records, sets their flags, and runs the follow-up updates. */ void updatePairRecords(void) {
    updateSpinPart(pairRecB, pairRecA);
    func_801F9F60(pairRecA, 0.5f);
    (((Rec_func_801FA630_D_8027E1E0 *) pairRecA)->m3C) = 0;
    (((Rec_func_801FA630_D_8027E1E4 *) pairRecB)->m3C) = 1;
    func_801C4198((((Rec_func_801FA630_D_8027E1E0 *) pairRecA)->m4), (((Rec_func_801FA630_D_8027E1E4 *) pairRecB)->m4), 1.0f);
    spawnContactEffectIfFlagged((((Rec_func_801FA630_D_8027E1E0 *) pairRecA)->m4), (((Rec_func_801FA630_D_8027E1E4 *) pairRecB)->m4), D_8027E200, D_8027E1F4, (((Rec_func_801FA630_D_8027E1E4 *) pairRecB)->m30), M2C_FIELD((((Rec_func_801FA630_D_8027E1E4 *) pairRecB)->m4), s32 *, 0x1C));
}

