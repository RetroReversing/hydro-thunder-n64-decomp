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
M2C_UNK stopEveryChannelVoice();                            /* extern */
extern s32 activeSlotCount;
extern M2C_UNK slotTable;

/* Under the slot table lock, stops every channel voice, clears the first word of all 11 slots (0x48 bytes each), and zeroes the active slot count. */ void resetSlotTable(void) {
    s32 slotOffset;
    u32 slotIndex;

    slotTableLockBegin();
    stopEveryChannelVoice();
    slotIndex = 0;
    slotOffset = 0;
    do {
        *((M2C_UNK *)((s8 *)&slotTable + slotOffset)) = 0;
        slotIndex += 1;
        slotOffset += 0x48;
    } while (slotIndex < 0xBU);
    activeSlotCount = 0;
    slotTableLockEnd();
}

