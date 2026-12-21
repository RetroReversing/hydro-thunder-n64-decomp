#include "common_local_source_657129996748.h"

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

M2C_UNK releaseRecordLink(s32);                         /* extern */
M2C_UNK func_801C52A0(s32);                         /* extern */

void func_801C3FA4(void *arg0) {
    s32 temp_a0;
    u32 var_s1;
    void *var_s0;

    var_s1 = 0;
    var_s0 = arg0;
    __repair_rows: {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0x14);
        var_s1 += 1;
        if (temp_a0 != 0) {
            func_801C52A0(temp_a0);
            releaseRecordLink(M2C_FIELD(var_s0, s32 *, 0x14));
        }
        var_s0 += 4;
    }
if (var_s1 < 3U) goto __repair_rows;
}
