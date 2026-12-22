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

void slotTableLockBegin(void); /* matched callee */
void slotTableLockEnd(void); /* matched callee */
M2C_UNK resetSlotTable();                            /* extern */
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;

/* Resets the slot table under the table lock when the slot system is enabled and either update flag is set. Returns 1 if it reset the table, 0 otherwise. */ s32 resetSlotTableIfFlagged(void) {
    if ((slotSystemEnabled == 0) || ((slotUpdateFlagA == 0) && (slotUpdateFlagB == 0))) {
        return 0;
    }
    slotTableLockBegin();
    resetSlotTable();
    slotTableLockEnd();
    return 1;
}

