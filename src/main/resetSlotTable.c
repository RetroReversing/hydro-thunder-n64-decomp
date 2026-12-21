#include "common_local_source_657129996696.h"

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
M2C_UNK func_801C1204();                            /* extern */
extern s32 activeSlotCount;
extern M2C_UNK slotTable;

void resetSlotTable(void) {
    s32 var_v1;
    u32 var_a0;

    slotTableLockBegin();
    func_801C1204();
    var_a0 = 0;
    var_v1 = 0;
    do {
        *((M2C_UNK *)((s8 *)&slotTable + var_v1)) = 0;
        var_a0 += 1;
        var_v1 += 0x48;
    } while (var_a0 < 0xBU);
    activeSlotCount = 0;
    slotTableLockEnd();
}
