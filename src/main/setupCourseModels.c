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

s32 getPoolMark(void); /* matched callee */
void setupPackedEntry(u32); /* matched callee */
void * initFixedNode(void *, f32, f32, f32); /* matched callee */
s32 loadModelTable(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK modelTable;
extern s32 gCourseModelsFallback;
extern s32 D_802779F4;
extern M2C_UNK gFallbackNodeA;
extern M2C_UNK gFallbackNodeB;

/* Loads the course model table; if that fails, falls back to two placeholder fixed nodes. */ void setupCourseModels(void) {
    s32 modelHandle;

    modelHandle = getPoolMark();
    gCourseModelsFallback = 0;
    D_802779F4 = 0;
    if (loadModelTable(&modelTable, 0) != -1) {
        setupPackedEntry((u32) modelHandle);
        return;
    }
    initFixedNode(&gFallbackNodeA, 0.0f, 5.0f, 0.0f);
    initFixedNode(&gFallbackNodeB, 0.0f, 7.5f, 0.0f);
    gCourseModelsFallback = 1;
}

