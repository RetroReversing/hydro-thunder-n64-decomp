#include "common_local_source_657129997270.h"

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

void *func_801EEA40(void *arg0, void *arg1, f32 arg2) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    u32 var_a2;
    void *var_a1;
    void *var_v1;

    var_a1 = arg1;
    var_a2 = 0;
    var_v1 = arg0;
    __repair_rows: {
        temp_ft0 = M2C_FIELD(var_a1, f32 *, 0) * arg2;
        temp_fv1 = M2C_FIELD(var_a1, f32 *, 4) * arg2;
        temp_fv0 = M2C_FIELD(var_a1, f32 *, 8) * arg2;
        var_a1 += 0xC;
        var_a2 += 1;
        M2C_FIELD(var_v1, f32 *, 0) = temp_ft0;
        M2C_FIELD(var_v1, f32 *, 4) = temp_fv1;
        M2C_FIELD(var_v1, f32 *, 8) = temp_fv0;
        var_v1 += 0xC;
    }
if (var_a2 < 3U) goto __repair_rows;
    return arg0;
}
