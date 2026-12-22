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

s32 loadNamedModel(M2C_UNK *);                       /* extern */
s32 getVec3Yaw(s32);                             /* extern */
void *allocObject(M2C_UNK);                       /* extern */
extern M2C_UNK updateClawSwing;
extern M2C_UNK drawClaw;

/* Spawns the claw attachment for owner: allocates its 0x24-byte object, loads the
 * claw model, links the object to the owner's update and draw hooks, and sets its
 * initial yaw from the owner's heading. Returns 0 in every case. */
s32 spawnClawObject(void *owner, s32 slot) {
    s32 modelId;
    void *claw;

    claw = allocObject(0x24);
    if (claw != NULL) {
        modelId = loadNamedModel("GAXCLAWWAH0");
        M2C_FIELD(claw, s32 *, 0) = modelId;
        if (modelId != 0) {
            M2C_FIELD(owner, M2C_UNK **, 0xA8) = &updateClawSwing;
            M2C_FIELD(owner, M2C_UNK **, 0x10) = claw;
            M2C_FIELD(owner, M2C_UNK **, 0xAC) = &drawClaw;
            M2C_FIELD(claw, s32 *, 4) = slot;
            M2C_FIELD(claw, s32 *, 8) = 0;
            M2C_FIELD(claw, s32 *, 0xC) = getVec3Yaw(owner + 0x24);
            M2C_FIELD(claw, s32 *, 0x10) = 0x2000;
            M2C_FIELD(claw, s32 *, 0x18) = 0x25;
            M2C_FIELD(claw, s32 *, 0x1C) = 7;
            M2C_FIELD(claw, s32 *, 0x14) = 0;
            M2C_FIELD(claw, s32 *, 0x20) = 9;
        }
    }
    return 0;
}
