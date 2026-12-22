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

M2C_UNK func_801BBD90();                            /* extern */
void *allocObject(M2C_UNK);                       /* extern */
M2C_UNK setVec3(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK addVec3f(void *, M2C_UNK *, void *);   /* extern */
M2C_UNK vec3ScaleInPlace(M2C_UNK *, f32);          /* extern */
extern void *sEntryOwner;
extern M2C_UNK func_801BC358;
extern M2C_UNK drawAttachedObjectPart;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    char pad10[0x4];
    f32 m14;
    char pad18[0x8];
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
} Rec_func_801BAA2C_temp_v0;
typedef struct {
    s32 m0;
    char pad4[0xC];
    void *m10;
    char pad14[0x34];
    s32 m48;
    s32 m4C;
    s32 m50;
    char pad54[0x54];
    void *mA8;
    void *mAC;
} Rec_func_801BAA2C_arg0;

/* Allocates a 0x3C child object for arg0, places it at arg0's position with a fixed offset, links it back into arg0's child slot, and installs arg0's update and draw callbacks. Returns 0 on success and 1 if allocation fails. Inferred from the body; callers not yet read. */ s32 spawnAttachedObject(void *arg0) {
    char sp10[0x10];
    void *temp_v0;

    temp_v0 = allocObject(0x3C);
    if (temp_v0 != NULL) {
        (((Rec_func_801BAA2C_temp_v0 *) temp_v0)->m0) = 0;
        (((Rec_func_801BAA2C_temp_v0 *) temp_v0)->m4) = 0;
        (((Rec_func_801BAA2C_temp_v0 *) temp_v0)->m8) = 0;
        (((Rec_func_801BAA2C_temp_v0 *) temp_v0)->mC) = 0;
        (((Rec_func_801BAA2C_temp_v0 *) temp_v0)->m20) = 0;
        setVec3(sp10, (((Rec_func_801BAA2C_arg0 *) arg0)->m48), (((Rec_func_801BAA2C_arg0 *) arg0)->m4C), (((Rec_func_801BAA2C_arg0 *) arg0)->m50));
        vec3ScaleInPlace(sp10, -350.0f);
        addVec3f(temp_v0 + 0x10, sp10, arg0 + 0x24);
        (((Rec_func_801BAA2C_temp_v0 *) temp_v0)->m2C) = 0;
        (((Rec_func_801BAA2C_temp_v0 *) temp_v0)->m28) = 0;
        (((Rec_func_801BAA2C_temp_v0 *) temp_v0)->m24) = 0;
        (((Rec_func_801BAA2C_temp_v0 *) temp_v0)->m38) = 0;
        (((Rec_func_801BAA2C_temp_v0 *) temp_v0)->m34) = 0;
        (((Rec_func_801BAA2C_temp_v0 *) temp_v0)->m30) = 0;
        sEntryOwner = arg0;
        (((Rec_func_801BAA2C_temp_v0 *) temp_v0)->m14) = (f32) ((((Rec_func_801BAA2C_temp_v0 *) temp_v0)->m14) + -80.0f);
        func_801BBD90();
        (((Rec_func_801BAA2C_arg0 *) arg0)->m10) = temp_v0;
        (((Rec_func_801BAA2C_arg0 *) arg0)->m0) = (s32) ((((Rec_func_801BAA2C_arg0 *) arg0)->m0) & ~2);
        (((Rec_func_801BAA2C_arg0 *) arg0)->mA8) = &func_801BC358;
        (((Rec_func_801BAA2C_arg0 *) arg0)->mAC) = &drawAttachedObjectPart;
        (((Rec_func_801BAA2C_arg0 *) arg0)->m0) = (s32) ((((Rec_func_801BAA2C_arg0 *) arg0)->m0) | 0x100000);
        return 0;
    }
    return 1;
}

