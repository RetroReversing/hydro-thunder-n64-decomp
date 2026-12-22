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

s32 loadModelTable(M2C_UNK *, M2C_UNK);              /* extern */
void *allocObject(M2C_UNK);                       /* extern */
M2C_UNK copyVec3(s32, void *, void *);         /* extern */
extern M2C_UNK D_80256800;
extern M2C_UNK func_801B41C8;
extern M2C_UNK drawTwoPartObject;

/* Attaches a two-part object to obj: loads the model table, allocates a 0x24-byte part record with its scale and draw callbacks, and copies obj's position into it. Returns 0. */ s32 initTwoPartObject(void *obj, s32 modelId) {
    s32 scaleFix;
    void *partObj;

    if (loadModelTable(&D_80256800, 0) == -1) {
        partObj = allocObject(0x24);
        if (partObj != NULL) {
            M2C_FIELD(obj, M2C_UNK **, 0xA8) = &func_801B41C8;
            M2C_FIELD(obj, M2C_UNK **, 0xAC) = &drawTwoPartObject;
            M2C_FIELD(obj, M2C_UNK **, 0x10) = partObj;
            scaleFix = modelId << 0xF;
            M2C_FIELD(obj, s32 *, 0) = (s32) (M2C_FIELD(obj, s32 *, 0) | 0x100000);
            M2C_FIELD(partObj, s32 *, 0) = modelId;
            M2C_FIELD(partObj, s32 *, 0x14) = 0;
            M2C_FIELD(partObj, s32 *, 4) = scaleFix;
            M2C_FIELD(partObj, s32 *, 8) = scaleFix;
            M2C_FIELD(partObj, s32 *, 0xC) = scaleFix;
            M2C_FIELD(partObj, s32 *, 0x10) = scaleFix;
            copyVec3(partObj + 0x18, obj + 0x24, partObj);
        }
    }
    return 0;
}

