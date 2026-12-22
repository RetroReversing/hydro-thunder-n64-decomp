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

s32 loadNamedModel(M2C_UNK *);                       /* extern */
M2C_UNK setMatrixFromAngles(void *, u16, M2C_UNK, u16);   /* extern */
u16 getVec3Yaw(void *);                          /* extern */
void *allocObject(M2C_UNK);                       /* extern */
M2C_UNK copyVec3(s32, void *);                 /* extern */
extern M2C_UNK updateKite;
extern M2C_UNK drawKite;

/* Spawns a kite object (0x50 bytes) for parent: copies parent's position and yaw, loads the kite models, lays out its segments, and hooks up the update and draw callbacks. */ s32 spawnKite(void *parent, s32 slot) {
    volatile u64 scratch;
    s32 kiteSlot;
    s32 level;
    u32 i;
    void *parentPos;
    void *kite;
    void *seg;

    kiteSlot = slot;
    kite = allocObject(0x50);
    if (kite != NULL) {
        M2C_FIELD(kite, f32 *, 0) = (f32) (M2C_FIELD(parent, f32 *, 0x30) * 200.0f);
        parentPos = parent + 0x24;
        M2C_FIELD(kite, f32 *, 4) = (f32) (M2C_FIELD(parent, f32 *, 0x38) * 200.0f);
        copyVec3(kite + 8, parentPos);
        M2C_FIELD(kite, u16 *, 0x14) = 0x11C6U;
        M2C_FIELD(kite, u16 *, 0x16) = getVec3Yaw(parentPos);
        level = M2C_FIELD(parent, u16 *, 0xA);
        if ((s32) level < 0x34) {
            i = 0;
            if ((s32) level >= 0x32) {
                kiteSlot += 3;
                M2C_FIELD(kite, u16 *, 0x18) = 8U;
                M2C_FIELD(kite, s32 *, 0x44) = loadNamedModel("GCFKITE_AH0");
                M2C_FIELD(kite, s32 *, 0x48) = loadNamedModel("GCFKITE_AH1");
                M2C_FIELD(kite, s32 *, 0x4C) = loadNamedModel("GCFKITE_AH2");
                goto block_4;
            }
        } else {
block_4:
            i = 0;
        }
        M2C_FIELD(kite, s16 *, 0x1A) = (s16) (kiteSlot * 0x1388);
        if (M2C_FIELD(kite, u16 *, 0x18) != 0) {
            seg = kite;
            __repair_rows: {
                M2C_FIELD(seg, s16 *, 0x1C) = 0;
                M2C_FIELD(seg, s16 *, 0x30) = 0;
                i += 1;
                seg += 2;
            }
if (i < (u16) M2C_FIELD(kite, u16 *, 0x18)) goto __repair_rows;
        }
        if ((M2C_FIELD(kite, s32 *, 0x44) != 0) && (M2C_FIELD(kite, s32 *, 0x48) != 0)) {
            if (M2C_FIELD(kite, s32 *, 0x4C) != 0) {
                setMatrixFromAngles(parent + 0x24, M2C_FIELD(kite, u16 *, 0x16), 0xD555, M2C_FIELD(kite, u16 *, 0x14));
                M2C_FIELD(parent, M2C_UNK **, 0xA8) = &updateKite;
                M2C_FIELD(parent, M2C_UNK **, 0xAC) = &drawKite;
                M2C_FIELD(parent, M2C_UNK **, 0x10) = kite;
                M2C_FIELD(parent, s32 *, 0) = (s32) (M2C_FIELD(parent, s32 *, 0) | 0x100000);
            }
        }
    }
    return 0;
}

