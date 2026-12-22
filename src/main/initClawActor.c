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

s32 loadNamedModel(M2C_UNK *);                       /* extern */
s32 getVec3Yaw(s32);                             /* extern */
void *allocObject(M2C_UNK);                       /* extern */
extern M2C_UNK updateClawSway;
extern M2C_UNK drawClawObject;

/* Allocates the claw's animation object, loads its model, and hooks the update and draw callbacks onto the actor. */ s32 initClawActor(void *actor, s32 phase) {
    s32 modelHandle;
    void *obj;

    obj = allocObject(0x24);
    if (obj != NULL) {
        modelHandle = loadNamedModel("GAXCLAWWHH0");
        M2C_FIELD(obj, s32 *, 0) = modelHandle;
        if (modelHandle != 0) {
            M2C_FIELD(actor, M2C_UNK **, 0xA8) = &updateClawSway;
            M2C_FIELD(actor, M2C_UNK **, 0x10) = obj;
            M2C_FIELD(actor, M2C_UNK **, 0xAC) = &drawClawObject;
            M2C_FIELD(obj, s32 *, 4) = phase;
            M2C_FIELD(obj, s32 *, 8) = 0;
            M2C_FIELD(obj, s32 *, 0xC) = getVec3Yaw(actor + 0x24);
            M2C_FIELD(obj, s32 *, 0x10) = -0x3554;
            M2C_FIELD(obj, s32 *, 0x18) = 0x25;
            M2C_FIELD(obj, s32 *, 0x1C) = 6;
            M2C_FIELD(obj, s32 *, 0x14) = 0;
            M2C_FIELD(obj, s32 *, 0x20) = 8;
        }
    }
    return 0;
}

