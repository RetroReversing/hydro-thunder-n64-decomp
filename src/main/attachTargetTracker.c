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

s32 getVec3Yaw(s32);                             /* extern */
void *allocObject(M2C_UNK);                       /* extern */
f32 func_80214450(M2C_UNK *, s32);                  /* extern */
M2C_UNK vec3Sub(void *, M2C_UNK *, s32);      /* extern */
M2C_UNK normalizeVec3OrAxisX(void *);                      /* extern */
extern M2C_UNK D_802685C0;
extern M2C_UNK func_801B4494;

/* Gives owner a 0x28-byte tracker object aimed at the fixed point D_802685C0:
   stores the direction vector, a scaled distance and the yaw, then sets the
   owner's per-frame callback to func_801B4494. Returns 0. */
s32 attachTargetTracker(void *owner) {
    f32 scaledDist;
    s32 ownerPos;
    void *dirVec;
    void *tracker;

    tracker = allocObject(0x28);
    if (tracker != NULL) {
        dirVec = tracker + 4;
        ownerPos = owner + 0x24;
        M2C_FIELD(owner, M2C_UNK **, 0x10) = tracker;
        M2C_FIELD(tracker, s32 *, 0) = 5;
        vec3Sub(dirVec, &D_802685C0, ownerPos);
        normalizeVec3OrAxisX(dirVec);
        scaledDist = func_80214450(&D_802685C0, ownerPos) * 0.028571429f;
        M2C_FIELD(tracker, s32 *, 0x18) = 0;
        M2C_FIELD(tracker, s32 *, 0x14) = 0;
        M2C_FIELD(tracker, f32 *, 0x10) = scaledDist;
        M2C_FIELD(tracker, s32 *, 0x1C) = getVec3Yaw(ownerPos);
        M2C_FIELD(tracker, s32 *, 0x20) = 0;
        M2C_FIELD(tracker, s32 *, 0x24) = 0;
        M2C_FIELD(owner, M2C_UNK **, 0xA8) = &func_801B4494;
        M2C_FIELD(owner, s32 *, 0) = (s32) (M2C_FIELD(owner, s32 *, 0) | 0x100000);
    }
    return 0;
}
