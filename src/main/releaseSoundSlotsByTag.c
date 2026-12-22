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

void slotTableLockBegin(void); /* matched callee */
void slotTableLockEnd(void); /* matched callee */
M2C_UNK releaseSoundSlot(M2C_UNK *);                   /* extern */
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern s32 D_802769B4;
extern M2C_UNK slotTable;
extern M2C_UNK D_80276A30;

/* Releases every in-use sound slot whose record tag (u16 at +0xC) equals tag, when the slot system is enabled and an update flag is set. */ void releaseSoundSlotsByTag(s32 tag) {
int __repair_literal;

    M2C_UNK *slot;
    s32 slotOffset;
    u32 index;

    if ((slotSystemEnabled != 0) && ((slotUpdateFlagA != 0) || (slotUpdateFlagB != 0))) {
        index = 0;
        slotTableLockBegin();
        slot = &slotTable;
        slotOffset = 0;
        do {
__repair_literal = 8;

            if ((*((M2C_UNK *)((s8 *)&slotTable + slotOffset)) & 1) && (M2C_FIELD((D_802769B4 + (*((M2C_UNK *)((s8 *)&D_80276A30 + slotOffset)) * __repair_literal)), u16 *, 0xC) == tag)) {
                releaseSoundSlot(slot);
            }
            slot += 18;
            index += 1;
            slotOffset += 0x48;
        } while (index < 0xBU);
        slotTableLockEnd();
    }
}

