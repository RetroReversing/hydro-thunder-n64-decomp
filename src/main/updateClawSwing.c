#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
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

M2C_UNK setMatrixFromAngles(void *, s32, s32, s32);       /* extern */
M2C_UNK func_802217C0(void *, M2C_UNK);             /* extern */
extern s32 gSineIndex;
extern M2C_UNK gSineTable;

/* Per-frame claw update: computes the claw's swing angle from the sine table and rebuilds its matrix from the owner's heading plus that swing. */ void updateClawSwing(void *owner) {
    void *claw;

    claw = M2C_FIELD(owner, M2C_UNK **, 0x10);
    {
        s8 *__run_gSineTable = (s8 *) &gSineTable;
        M2C_FIELD(claw, s32 *, 0x14) = (s32) (*((f32 *)((s8 *)__run_gSineTable + (((s32) ((gSineIndex + (M2C_FIELD(claw, s32 *, 4) * M2C_FIELD(claw, s32 *, 0x18))) << M2C_FIELD(claw, s32 *, 0x20)) >> 2) & 0x3FFC))) * 3640.889f);
        setMatrixFromAngles(owner + 0x24, M2C_FIELD(claw, s32 *, 0xC) + (s32) (*((f32 *)((s8 *)__run_gSineTable + (((s32) ((gSineIndex + (M2C_FIELD(claw, s32 *, 4) * M2C_FIELD(claw, s32 *, 0x18))) << M2C_FIELD(claw, s32 *, 0x1C)) >> 2) & 0x3FFC))) * 3640.889f), M2C_FIELD(claw, s32 *, 0x10), M2C_FIELD(claw, s32 *, 8));
    }
    func_802217C0(owner, 0);
}

