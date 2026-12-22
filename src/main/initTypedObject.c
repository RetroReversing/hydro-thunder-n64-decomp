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

M2C_UNK func_801AF630(M2C_UNK, s32);                /* extern */
extern M2C_UNK gObjectTypeTable;

/* Sets default physics values on an object, copies its default parameters, then calls the init handler for its type from gObjectTypeTable. */ void initTypedObject(void *obj) {
    func_801AF630(0, obj + 0x28);
    M2C_FIELD(obj, s32 *, 0x20) = 1;
    M2C_FIELD(obj, s32 *, 0x90) = 0;
    M2C_FIELD(obj, f32 *, 0x24) = 0.5f;
    M2C_FIELD(obj, f32 *, 0x88) = 200.0f;
    M2C_FIELD(obj, f32 *, 0x8C) = 0.5f;
    M2C_FIELD(obj, f32 *, 0xF4) = 0.1f;
    ((void (*)()) *((M2C_UNK *)((s8 *)&gObjectTypeTable + (M2C_FIELD(obj, s32 *, 0x438) * 0x18))))(obj);
}

