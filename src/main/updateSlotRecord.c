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

s32 computeSlotAngle(void *);                          /* extern */
s32 getObjectHeadingAngle(void *);                          /* extern */
s32 getRecordHeading(void *);                          /* extern */
M2C_UNK copyVec3(void *, void *);              /* extern */
extern u8 gControllerSlotTable[];
extern M2C_UNK D_80279E8C;
extern M2C_UNK D_80279E90;
extern M2C_UNK D_80279E94;

/* If the object has a slot index, copies its position into that 0x18-byte slot of the table at gControllerSlotTable and stores three values derived from its pose. Always returns 2. */ s32 updateSlotRecord(void *object) {
    s32 slotOffset;
    u16 slotIndex;
    void *pose;

    slotIndex = M2C_FIELD(object, u16 *, 0xA);
    if (slotIndex != 0) {
        slotOffset = (slotIndex - 1) * 0x18;
        copyVec3(slotOffset + gControllerSlotTable, object + 0x24);
        pose = object + 0x30;
        *((M2C_UNK *)((s8 *)&D_80279E8C + slotOffset)) = computeSlotAngle(pose);
        *((M2C_UNK *)((s8 *)&D_80279E90 + slotOffset)) = getObjectHeadingAngle(pose);
        *((M2C_UNK *)((s8 *)&D_80279E94 + slotOffset)) = getRecordHeading(pose);
    }
    return 2;
}

