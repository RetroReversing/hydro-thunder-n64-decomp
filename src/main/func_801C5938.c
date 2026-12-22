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

M2C_UNK stopSoundSlotsByTag(s32);                         /* extern */
s32 findSoundSlotTagIndex();                                /* extern */
extern M2C_UNK sSoundSlotTags;

/* When release is nonzero, finds this tag's index in the sound slot tag table, stops the slots carrying that tag and clears the entry. */ void func_801C5938(s32 release) {
    s32 tagIndex;

    if (release != 0) {
        tagIndex = findSoundSlotTagIndex();
        if (tagIndex != -1) {
            stopSoundSlotsByTag(tagIndex + 0xB);
            *(&sSoundSlotTags + tagIndex) = 0;
        }
    }
}

