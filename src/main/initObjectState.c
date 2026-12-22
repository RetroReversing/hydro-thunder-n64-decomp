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

void * copyVec3Triple(void *, void *); /* matched callee */
M2C_UNK func_801EEA90(void *, void *);              /* extern */
M2C_UNK func_801EECA8(M2C_UNK *, s32, void *);      /* extern */
M2C_UNK func_801EEDB0(void *, M2C_UNK *, s32);      /* extern */
M2C_UNK mat3MulVec3(void *, void *, void *);      /* extern */
M2C_UNK copyMatrix3x4(void *, s32);                 /* extern */
M2C_UNK matrixToQuat(void *, s32);                 /* extern */
M2C_UNK zeroVec3(void *);                      /* extern */

/* Initialises an object record: stores scale and its inverse, flags, radius and index, then sets up the position, orientation and tail sub-blocks from the source data. */ void initObjectState(void *obj, s32 index, void *src, f32 scale, s32 flags, f32 radius) {
    u8 tmpBuf[0x28];
    s32 matrixSrc;
    void *posBlock;
    void *tailBlock;
    void *auxBlock;

    posBlock = obj + 0x10;
    M2C_FIELD(obj, f32 *, 4) = scale;
    M2C_FIELD(obj, s32 *, 0) = flags;
    M2C_FIELD(obj, f32 *, 0xC) = radius;
    M2C_FIELD(obj, f32 *, 8) = (f32) (1.0f / scale);
    copyVec3Triple(posBlock, src);
    func_801EEA90(obj + 0x34, posBlock);
    M2C_FIELD(obj, s32 *, 0xE0) = index;
    zeroVec3(obj + 0x88);
    auxBlock = obj + 0xA0;
    zeroVec3(auxBlock);
    zeroVec3(obj + 0x70);
    zeroVec3(obj + 0x7C);
    zeroVec3(obj + 0x64);
    zeroVec3(obj + 0x58);
    matrixSrc = index + 0xC;
    matrixToQuat(obj + 0xD0, matrixSrc);
    copyMatrix3x4(obj + 0xE4, index);
    func_801EECA8(tmpBuf, matrixSrc, src);
    tailBlock = obj + 0xAC;
    func_801EEDB0(tailBlock, tmpBuf, matrixSrc);
    mat3MulVec3(obj + 0x94, tailBlock, auxBlock);
}

