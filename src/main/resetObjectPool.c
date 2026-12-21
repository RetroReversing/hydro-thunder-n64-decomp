#include "common_local_source_657129998039.h"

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

M2C_UNK releaseObjectResources(s32);                         /* extern */
extern s32 objectPoolsReady;
extern u32 objectPoolCount;
extern s32 objectPoolBase;
extern f32 D_80288CA8;
extern f32 D_80288CAC;
extern f32 D_80288CB0;
extern f32 D_80288CB4;
extern s32 D_80288CB8;
extern f32 D_80288CBC;
extern f32 D_80288CC0;
extern f32 D_80288CC4;
extern f32 D_80288CC8;
extern s32 D_80288CCC;
extern s32 D_80288CD0;

/* Releases every pool entry (0xB0 bytes each) and resets the pool count, its flags, and the default float values, when the pool is ready. */ void resetObjectPool(void) {
    u64 scratch;
    u32 i;

    if (objectPoolsReady != 0) {
        
        for (i = 0; i < (u32) objectPoolCount; i += 1) {

                releaseObjectResources(objectPoolBase + i * 0xB0);
}
        objectPoolCount = 0;
        D_80288CB8 = 0;
        D_80288CD0 = 0;
        D_80288CCC = 0;
        D_80288CB4 = 1.0f;
        D_80288CB0 = 1.0f;
        D_80288CAC = 1.0f;
        D_80288CA8 = 1.0f;
        D_80288CC8 = 1.0f;
        D_80288CC4 = 1.0f;
        D_80288CC0 = 1.0f;
        D_80288CBC = 1.0f;
    }
}
