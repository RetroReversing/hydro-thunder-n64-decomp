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

M2C_UNK func_80215020();                            /* extern */
extern s32 gCellForceRefresh;
extern M2C_UNK D_8028317C;

/* Sets the force-refresh flag, clears the first 0x18-byte entry of the table at D_8028317C, then runs the cell update pass. */ void func_80214EB8(s32 forceRefresh) {
    s32 entryOffset;
    s32 entryIndex;

    entryIndex = 0;
    entryOffset = 0;
    gCellForceRefresh = forceRefresh;
    do {
        *((M2C_UNK *)((s8 *)&D_8028317C + entryOffset)) = 0;
        entryIndex += 1;
        entryOffset += 0x18;
    } while (entryIndex == 0);
    func_80215020();
}

