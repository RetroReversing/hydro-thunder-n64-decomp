#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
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

void *allocObject(M2C_UNK);                       /* extern */
extern void *gActorSlotType1;
extern void *gActorSlotType2;
extern void *gActorSlotType3;
extern void *gActorSlotType10;
extern void *gActorSlotType11;
extern void *gActorSlotType12;
extern M2C_UNK func_801BB170;

/* Allocates an update record for an actor, registers the actor in the slot for its type, and sets its update callback. */
s32 setupActorUpdate(void *actor) {
    f32 actorY;
    u16 actorType;
    void *record;

    record = allocObject(0x18);
    if (record != NULL) {
        M2C_FIELD(record, s32 *, 0) = 0;
        actorY = M2C_FIELD(actor, f32 *, 0x28);
        M2C_FIELD(record, f32 *, 4) = actorY;
        M2C_FIELD(record, s8 *, 0x10) = 0;
        M2C_FIELD(record, s8 *, 0x11) = 0;
        M2C_FIELD(record, s8 *, 0x12) = 0;
        M2C_FIELD(record, s8 *, 0x13) = 0;
        M2C_FIELD(record, s32 *, 0x14) = 0;
        M2C_FIELD(record, f32 *, 0xC) = (f32) M2C_FIELD(record, f32 *, 4);
        M2C_FIELD(record, f32 *, 8) = (f32) (actorY + -260.0f);
        actorType = M2C_FIELD(actor, u16 *, 0xA);
        switch (actorType) {
        case 1:
            gActorSlotType1 = actor;
            break;
        case 2:
            gActorSlotType2 = actor;
            break;
        case 3:
            gActorSlotType3 = actor;
            break;
        case 10:
            gActorSlotType10 = actor;
            break;
        case 11:
            gActorSlotType11 = actor;
            break;
        case 12:
            gActorSlotType12 = actor;
            break;
        }
        M2C_FIELD(actor, M2C_UNK **, 0x10) = record;
        M2C_FIELD(actor, M2C_UNK **, 0xA8) = &func_801BB170;
        M2C_FIELD(actor, s32 *, 0) = (s32) (M2C_FIELD(actor, s32 *, 0) | 3);
    }
    return 0;
}

