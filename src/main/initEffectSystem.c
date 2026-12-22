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

M2C_UNK initContactVectors(M2C_UNK *);                   /* extern */
M2C_UNK initEffectObject(M2C_UNK *);                   /* extern */
M2C_UNK zeroVec2(M2C_UNK *);                   /* extern */
M2C_UNK zeroVec3(M2C_UNK *);                   /* extern */
M2C_UNK initEffectEmitter(M2C_UNK *);                   /* extern */
extern s32 D_80288F78;
extern s32 D_80288F80;
extern s32 D_802897B8;
extern M2C_UNK D_802897BC;
extern M2C_UNK D_802897C8;
extern M2C_UNK D_80289948;
extern s32 D_802899B0;
extern s32 D_802899F0;
extern M2C_UNK D_802A6310;
extern M2C_UNK D_802C4FB0;
extern M2C_UNK gEffectEmitters;

/* Initialises the effect system: clears each of the 13 effect slots, initialises its object, emitter and tables, then resets the two shared records. */ s32 initEffectSystem(void) {
    u32 slot;

    slot = 0;
    D_80288F78 = 0;
    do {
        *(&D_80288F80 + slot) = 0;
        initEffectObject(((M2C_UNK *)((u8 *)&D_802C4FB0 + slot * 816)));
        initEffectEmitter(((M2C_UNK *)((u8 *)&gEffectEmitters + slot * 176)));
        initContactVectors(((M2C_UNK *)((u8 *)&D_802A6310 + slot * 276)));
        zeroVec2(((M2C_UNK *)((u8 *)&D_80289948 + slot * 8)));
        *(&D_802899B0 + slot) = 0;
        *(&D_802899F0 + slot) = 0;
        slot += 1;
    } while (slot < 0xDU);
    zeroVec3(&D_802897BC);
    zeroVec3(&D_802897C8);
    D_802897B8 = 0;
    return 1;
}

