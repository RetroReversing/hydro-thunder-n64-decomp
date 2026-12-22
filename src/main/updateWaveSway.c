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

M2C_UNK setMatrixFromAngles(void *, s32, M2C_UNK, s32);   /* extern */
M2C_UNK localToWorldPoint(void *, M2C_UNK *, void *);   /* extern */
M2C_UNK func_802217C0(void *, M2C_UNK);             /* extern */
f32 randomFloat01();                                /* extern */
extern M2C_UNK D_80268714;
extern s32 gSineIndex;
extern M2C_UNK gSineTable;

/* Updates a sway effect: builds its matrix from the sine table at gSineIndex, and when its timer runs out picks a new random amplitude and reseeds it. */ void updateWaveSway(void *sway) {
    void *swayState;
    void *swayMatrix;

    swayState = M2C_FIELD(sway, M2C_UNK **, 0x10);
    swayMatrix = sway + 0x24;
    setMatrixFromAngles(swayMatrix, M2C_FIELD(swayState, s32 *, 0x20), 0, (s32) (M2C_FIELD(swayState, f32 *, 0x18) * *((f32 *)((s8 *)&gSineTable + (((s32) ((gSineIndex + M2C_FIELD(swayState, u16 *, 0x1C)) << M2C_FIELD(swayState, u16 *, 0x1E)) >> 2) & 0x3FFC)))));
    func_802217C0(sway, 0);
    if (M2C_FIELD(swayState, s8 *, 0) == 0) {
        M2C_FIELD(swayState, f32 *, 8) = (f32) (1.0f - (randomFloat01() * 0.35f));
        localToWorldPoint(swayState + 0xC, &D_80268714, swayMatrix);
    }
}

