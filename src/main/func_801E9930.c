#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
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

M2C_UNK Amemset(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
void *allocPoolSlot();                              /* extern */
extern void *sFreeBlockList;
extern s32 blockListHead;
extern s32 gBlockPoolSize;
extern M2C_UNK gSlotPool;
extern s32 gBlockPoolStart;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_801E9930_temp_v0;

/* Resets the block pool: clears gSlotPool, then makes one free block that starts at blockPoolStart and spans gBlockPoolSize bytes. */
void func_801E9930(s32 blockPoolStart) {
    void *temp_v0;

    gBlockPoolStart = blockPoolStart;
    Amemset(&gSlotPool, 0, 0x1000);
    temp_v0 = allocPoolSlot();
    sFreeBlockList = temp_v0;
    blockListHead = 0;
    (((Rec_func_801E9930_temp_v0 *) temp_v0)->m0) = (s32) gBlockPoolStart;
    (((Rec_func_801E9930_temp_v0 *) temp_v0)->m4) = (s32) gBlockPoolSize;
}
