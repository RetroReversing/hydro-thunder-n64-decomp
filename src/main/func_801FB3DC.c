#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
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

M2C_UNK updateRenderFlags(s32, M2C_UNK, s32);
M2C_UNK func_801C4480(void *, void *, f32);
M2C_UNK spawnPairContactEffect(void *, void *, f32, s32, s32, s32);
M2C_UNK func_801F9F60(void *, f32);
M2C_UNK func_801FC484(void *);
extern void *pairRecA;
extern void *pairRecB;
extern s32 D_8027E1F4;
extern f32 D_8027E200;

typedef struct {
    char pad0[0x4];
    void *actor;
    char pad8[0x34];
    s32 contactFlag;
} PairRecA;
typedef struct {
    char pad0[0x4];
    void *actor;
    char pad8[0x10];
    s32 m18;
    char pad1C[0x14];
    s32 m30;
    char pad34[0x8];
    s32 contactFlag;
} PairRecB;

/* Applies contact to the linked vehicle pair (pairRecA, pairRecB): sets both contact flags, runs the pair updates, and spawns the contact effect. */
void func_801FB3DC(void) {
    (((PairRecA *) pairRecA)->contactFlag) = 1;
    (((PairRecB *) pairRecB)->contactFlag) = 1;
    do { func_801FC484(pairRecB); } while (0);
    func_801F9F60(pairRecA, 1.0f);
    updateRenderFlags((((PairRecB *) pairRecB)->m18), 0, M2C_FIELD((((PairRecA *) pairRecA)->actor), s32 *, 0x34));
    func_801C4480((((PairRecA *) pairRecA)->actor), (((PairRecB *) pairRecB)->actor), 1.0f);
    spawnPairContactEffect((((PairRecA *) pairRecA)->actor), (((PairRecB *) pairRecB)->actor), D_8027E200, D_8027E1F4, (((PairRecB *) pairRecB)->m30), M2C_FIELD((((PairRecB *) pairRecB)->actor), s32 *, 0x1C));
}

