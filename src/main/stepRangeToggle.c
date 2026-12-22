#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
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

s32 func_802217C0();

/* Moves the value at +0x2C by 25 per step toward a limit: 19750 while the state flag is set (then clears it), or 13000 while it is clear (then sets it). Then runs func_802217C0. */
void stepRangeToggle(void *obj) {
    f32 upValue;
    f32 downValue;
    f32 target;
    s32 *flag;

    flag = M2C_FIELD(obj, s32 **, 0x10);
    if (*flag != 0) {
        upValue = M2C_FIELD(obj, f32 *, 0x2C) + 25.0f;
        target = 19750.0f;
        M2C_FIELD(obj, f32 *, 0x2C) = upValue;
        if (upValue >= 19750.0f) {
            *flag = 0;
            goto block_5;
        }
    } else {
        downValue = M2C_FIELD(obj, f32 *, 0x2C) - 25.0f;
        target = 13000.0f;
        M2C_FIELD(obj, f32 *, 0x2C) = downValue;
        if (downValue <= 13000.0f) {
            *flag = 1;
block_5:
            M2C_FIELD(obj, f32 *, 0x2C) = target;
        }
    }
    func_802217C0(obj, 0);
}
