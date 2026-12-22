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

M2C_UNK func_801BBD90();                            /* extern */
M2C_UNK setMatrixFromAngles(void *, s32, s32, M2C_UNK);   /* extern */
void *allocObject(M2C_UNK);                       /* extern */
extern void *cameraOwner;
extern M2C_UNK func_801BB53C;
extern M2C_UNK drawObjectLodPart;

/* Attaches a 0x30-byte camera state to owner: zeroes its fields, sets the initial
   angles (field 0xC = -4004.0f), builds the owner's matrix from them, and installs
   the owner's per-frame callbacks. Returns 0. */
s32 attachCameraState(void *owner) {
    void *state;

    state = allocObject(0x30);
    if (state != NULL) {
        M2C_FIELD(state, s8 *, 0x11) = 1;
        M2C_FIELD(state, s32 *, 0) = 0;
        M2C_FIELD(state, s32 *, 4) = 0;
        M2C_FIELD(state, f32 *, 8) = 0.0f;
        M2C_FIELD(state, s32 *, 0x14) = 0;
        M2C_FIELD(state, s8 *, 0x10) = 0;
        M2C_FIELD(state, s8 *, 0x12) = 0x40;
        M2C_FIELD(state, s32 *, 0x20) = 0;
        M2C_FIELD(state, s32 *, 0x1C) = 0;
        M2C_FIELD(state, s32 *, 0x18) = 0;
        M2C_FIELD(state, s32 *, 0x2C) = 0;
        M2C_FIELD(state, s32 *, 0x28) = 0;
        M2C_FIELD(state, s32 *, 0x24) = 0;
        cameraOwner = owner;
        M2C_FIELD(state, f32 *, 0xC) = -4004.0f;
        func_801BBD90();
        setMatrixFromAngles(owner + 0x24, (s32) M2C_FIELD(state, f32 *, 8), (s32) M2C_FIELD(state, f32 *, 0xC), 0);
        M2C_FIELD(owner, M2C_UNK **, 0xA8) = &func_801BB53C;
        M2C_FIELD(owner, M2C_UNK **, 0x10) = state;
        M2C_FIELD(owner, M2C_UNK **, 0xAC) = &drawObjectLodPart;
    }
    return 0;
}
