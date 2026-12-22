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

M2C_UNK loadModelTable(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK gEffectSlotTable;

/* Points each of the 16 entries of the effect slot table at a consecutive word of the slot array, clears the slot at +0x40, then loads the model table. */ void func_801AD584(void *slots) {
    s32 tableOffset;
    u32 index;
    void *slotPtr;

    slotPtr = slots;
    index = 0;
    tableOffset = 0;
    M2C_FIELD(slotPtr, s32 *, 0x40) = 0;
    do {
        *((M2C_UNK *)((s8 *)&gEffectSlotTable + tableOffset)) = slotPtr;
        slotPtr += 4;
        index += 1;
        tableOffset += 8;
    } while (index < 0x10U);
    loadModelTable(&gEffectSlotTable, 0);
}

