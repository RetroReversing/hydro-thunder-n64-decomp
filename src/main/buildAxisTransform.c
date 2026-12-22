#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8003AB84 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to buildAxisTransform in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 workerLockAcquire(void);
s32 workerLockRelease(void);
void vec3CrossProduct(void *, void *, void *);
s32 invertAffineTransform(void *, f32 *);
extern u8 gAudioSeqEnabled;
typedef struct { s32 x,y,z; } Vec3s;
/* Stores three points and a negated offset into transform, derives the inverse 3x4 affine matrix and scale; returns 0 if the worker is inactive. */ /* Stores three points and a negated offset into transform, derives the inverse 3x4 affine matrix and scale; returns 0 if the worker is inactive. */ s32 buildAxisTransform(void *transform, Vec3s *pointA, Vec3s *pointB, Vec3s *pointC, f32 *negOffset, u8 scaleByte) {
    s32 built;
    f32 basis[12];
    if (!gAudioSeqEnabled) {
        built = 0;
    } else {
        workerLockAcquire();
        *(Vec3s *)((s8 *)transform + 0xC) = *pointA;
        *(Vec3s *)((s8 *)transform + 0x18) = *pointB;
        *(Vec3s *)((s8 *)transform + 0x24) = *pointC;
        *(f32 *)((s8 *)transform + 0x3C) = -negOffset[0];
        *(f32 *)((s8 *)transform + 0x40) = -negOffset[1];
        *(f32 *)((s8 *)transform + 0x44) = -negOffset[2];
        vec3CrossProduct((s8 *)transform + 0x30, (s8 *)transform + 0x3C, (s8 *)transform + 0x24);
        basis[0] = *(f32 *)((s8 *)transform + 0x30);
        basis[3] = *(f32 *)((s8 *)transform + 0x34);
        basis[6] = *(f32 *)((s8 *)transform + 0x38);
        basis[1] = *(f32 *)((s8 *)transform + 0x3C);
        basis[4] = *(f32 *)((s8 *)transform + 0x40);
        basis[7] = *(f32 *)((s8 *)transform + 0x44);
        basis[2] = *(f32 *)((s8 *)transform + 0x24);
        basis[5] = *(f32 *)((s8 *)transform + 0x28);
        basis[8] = *(f32 *)((s8 *)transform + 0x2C);
        basis[9] = *(f32 *)((s8 *)transform + 0xC);
        basis[10] = *(f32 *)((s8 *)transform + 0x10);
        basis[11] = *(f32 *)((s8 *)transform + 0x14);
        invertAffineTransform((s8 *)transform + 0x48, basis);
        *(f32 *)((s8 *)transform + 0x84) = scaleByte * 0.007874016f;
        workerLockRelease();
        built = 1;
    }
    return built;
}
