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

M2C_UNK copyVec3(void *, void *);
M2C_UNK vec3Add(void *, void *);
M2C_UNK func_802217C0(void *, M2C_UNK);

/* Advances a path follower by one step: bumps its frame index (wrapping at the path length), moves the position by the path's step vector, and restarts the timer and position when it passes its limit. Then runs func_802217C0. */
void stepPathFollower(void *follower) {
    f32 progress;
    u32 frame;
    void *path;
    void *pos;

    path = M2C_FIELD(follower, M2C_UNK **, 0x10);
    frame = M2C_FIELD(path, u32 *, 0x34) + 1;
    M2C_FIELD(path, u32 *, 0x34) = frame;
    pos = follower + 0x24;
    if (frame >= (u16) *M2C_FIELD(path, u16 **, 0)) {
        M2C_FIELD(path, u32 *, 0x34) = 1U;
    }
    vec3Add(pos, path + 0x18);
    progress = M2C_FIELD(path, f32 *, 0x24) + 2.75f;
    M2C_FIELD(path, f32 *, 0x24) = progress;
    if (M2C_FIELD(path, f32 *, 0x14) < progress) {
        M2C_FIELD(path, f32 *, 0x24) = 0.0f;
        copyVec3(pos, path + 0x28);
    }
    func_802217C0(follower, 0);
}
