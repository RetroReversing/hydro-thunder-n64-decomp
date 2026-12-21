#include "common_local_source_657129996365.h"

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

M2C_UNK loadModelTable(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_802563E0;

void func_801AD584(void *arg0) {
    s32 var_v1;
    u32 var_a1;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = 0;
    var_v1 = 0;
    M2C_FIELD(var_a0, s32 *, 0x40) = 0;
    do {
        *((M2C_UNK *)((s8 *)&D_802563E0 + var_v1)) = var_a0;
        var_a0 += 4;
        var_a1 += 1;
        var_v1 += 8;
    } while (var_a1 < 0x10U);
    loadModelTable(&D_802563E0, 0);
}
