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

M2C_UNK func_801FC64C(s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32); /* extern */
M2C_UNK vec3Add(s32, s32);                    /* extern */
extern void *pairRecA;
extern void *pairRecB;
extern s32 D_8027E1F4;

typedef struct {
    char pad0[0x10];
    void *m10;
    s32 m14;
    char pad18[0x4];
    s32 m1C;
    char pad20[0xC];
    s32 m2C;
} Rec_func_801FC594_D_8027E1E0;
typedef struct {
    char pad0[0x10];
    void *m10;
    s32 m14;
    char pad18[0x4];
    s32 m1C;
    char pad20[0xC];
    s32 m2C;
    s32 m30;
} Rec_func_801FC594_D_8027E1E4;
typedef struct {
    char pad0[0x1A8];
    s32 m1A8;
} Rec_func_801FC594_temp_a2;

/* Runs the pair contact step for the two paired records (pairRecA/pairRecB), then adds each record's offset vector to its position. */ void updatePairRecordContact(void) {
    void *pairState;

    pairState = (((Rec_func_801FC594_D_8027E1E0 *) pairRecA)->m10);
    func_801FC64C((((Rec_func_801FC594_D_8027E1E0 *) pairRecA)->m14), (((Rec_func_801FC594_D_8027E1E4 *) pairRecB)->m14), (((Rec_func_801FC594_temp_a2 *) pairState)->m1A8), M2C_FIELD((((Rec_func_801FC594_D_8027E1E4 *) pairRecB)->m10), s32 *, 0x1A8), pairState + 0x180, (((Rec_func_801FC594_D_8027E1E4 *) pairRecB)->m10) + 0x180, D_8027E1F4, (((Rec_func_801FC594_D_8027E1E4 *) pairRecB)->m30), 0, 1.0f, 1.0f);
    vec3Add((((Rec_func_801FC594_D_8027E1E0 *) pairRecA)->m1C), (((Rec_func_801FC594_D_8027E1E0 *) pairRecA)->m2C));
    vec3Add((((Rec_func_801FC594_D_8027E1E4 *) pairRecB)->m1C), (((Rec_func_801FC594_D_8027E1E4 *) pairRecB)->m2C));
}

