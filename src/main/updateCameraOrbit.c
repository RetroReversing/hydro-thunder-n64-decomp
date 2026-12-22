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

float mathCosf(float);
float mathSinf(float);
M2C_UNK carveWorkBuffers();
M2C_UNK func_80218160(s32);
M2C_UNK func_802183FC(s32);
M2C_UNK func_802189C4();
extern f32 gCameraAngleX;
extern f64 D_80270778;
extern void *matrixStackTop;
extern s32 D_802B2A14;
extern f32 D_802BADB8;
extern f32 D_802BADBC;
extern f32 D_802BADC0;
extern f32 D_802BB5B0;
extern f32 D_802BB5B8;

/* Updates the camera orbit: copies the camera position from the matrix stack, places a point 200 units out on a circle at the current angle, then runs the three camera helpers with mode. */ void updateCameraOrbit(s32 mode) {
    f32 *camPos;
    f32 angle;
    f32 orbitZ;

    carveWorkBuffers();
    camPos = &D_802BADB8;
    camPos[0] = -M2C_FIELD(matrixStackTop, f32 *, 0x24);
    camPos[1] = -M2C_FIELD(matrixStackTop, f32 *, 0x28);
    camPos[2] = -M2C_FIELD(matrixStackTop, f32 *, 0x2C);
    angle = (f32) ((f64) -(gCameraAngleX - 90.0f) / D_80270778);
    D_802BB5B0 = camPos[0] + (mathCosf(angle) * 200.0f);
    orbitZ = camPos[2] + (mathSinf(angle) * 200.0f);
    D_802B2A14 = 1;
    D_802BB5B8 = orbitZ;
    func_80218160(mode);
    func_802183FC(mode);
    func_802189C4();
}

