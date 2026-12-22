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

extern void *sSharedFlags;
extern M2C_UNK syncObjectToLocalCamera;

typedef struct {
    s32 m0;
    char pad4[0xA4];
    void *mA8;
} Rec_func_801BABEC_arg0;

/* Links a shared object to the local camera sync and sets flag bit 0. */
s32 func_801BABEC(void *object) {
    (((Rec_func_801BABEC_arg0 *) object)->mA8) = &syncObjectToLocalCamera;
    sSharedFlags = object;
    (((Rec_func_801BABEC_arg0 *) object)->m0) = (s32) ((((Rec_func_801BABEC_arg0 *) object)->m0) | 1);
    return 0;
}
