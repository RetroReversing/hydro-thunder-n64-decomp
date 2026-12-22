#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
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

M2C_UNK drawFrameParts(s32, void *, s32);            /* extern */
M2C_UNK drawPartByIndex(s32, M2C_UNK, M2C_UNK);       /* extern */

/* Draws an object's parts: when flag bit 4 is set, draws its frame parts, otherwise draws part 0xF by index. */ void func_801B1B78(void *obj) {
    if (M2C_FIELD(obj, s32 *, 0) & 4) {
        drawFrameParts(M2C_FIELD(obj, s32 *, 0x2C), obj + 0x14, M2C_FIELD(obj, s32 *, 0x24));
        return;
    }
    drawPartByIndex(M2C_FIELD(obj, s32 *, 0x28), 0xF, 1);
}

