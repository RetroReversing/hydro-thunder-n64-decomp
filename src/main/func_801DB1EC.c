#include "common_local_source_657129996982.h"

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

void *func_801DACC8();                              /* extern */
void *func_801DAE30(s32);                           /* extern */
extern s32 D_8027A218;

void func_801DB1EC(s32 arg0) {
    void *var_v1;

    var_v1 = func_801DACC8();
    if (var_v1 == NULL) {
        var_v1 = func_801DAE30(arg0);
    }
    D_8027A218 = M2C_FIELD(var_v1, s32 *, 8);
    M2C_FIELD(var_v1, s32 *, 4) = 0xA;
}
