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

M2C_UNK emitSparkPair(s32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
f32 randomFloat01();                                /* extern */

/* Each frame, rolls two random values; the state's flag bits then decide which spark pairs to emit between the matching contact points, using the thresholds on those values. */ void updateVehicleSparks(void *arg0) {
    f32 temp_fs0;
    f32 temp_fs1;
    s32 *temp_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;

    temp_s0 = M2C_FIELD(arg0, s32 **, 0x10);
    if (*temp_s0 != 0) {
        temp_fs0 = randomFloat01();
        temp_fs1 = randomFloat01();
        if (*temp_s0 & 1) {
            if (temp_fs0 < 0.12f) {
                emitSparkPair(temp_s0, 3, 0, 1);
            }
            if (temp_fs1 > 0.88f) {
                emitSparkPair(temp_s0, 0, 4, 1);
            }
        }
        if (*temp_s0 & 2) {
            var_v0 = 1;
            if (!(temp_fs0 > 0.7f)) {
                var_v0 = 0;
            }
            var_v1 = 1;
            if (!(temp_fs1 < 0.3f)) {
                var_v1 = 0;
            }
            if (var_v0 & var_v1) {
                emitSparkPair(temp_s0, 4, 1, 1);
            }
            var_v0_2 = 1;
            if (!(temp_fs0 > 0.8f)) {
                var_v0_2 = 0;
            }
            var_v1_2 = 1;
            if (!(temp_fs1 < 0.2f)) {
                var_v1_2 = 0;
            }
            if (var_v0_2 & var_v1_2) {
                emitSparkPair(temp_s0, 1, 5, 1);
            }
        }
        if (*temp_s0 & 4) {
            if (temp_fs0 > 0.88f) {
                emitSparkPair(temp_s0, 5, 2, 1);
            }
            if (temp_fs1 < 0.12f) {
                emitSparkPair(temp_s0, 2, 6, 1);
            }
        }
    }
}

