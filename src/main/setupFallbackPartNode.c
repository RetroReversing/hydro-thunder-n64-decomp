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
s32 getVec3Yaw(s32);                             /* extern */
void *allocObject(M2C_UNK);                       /* extern */
M2C_UNK copyVec3(void *, s32);                 /* extern */
extern u8 D_80256800[];
extern M2C_UNK func_801B4A00;
extern M2C_UNK drawPartWithMounts;

/* When the part model table fails to load, gives the node a placeholder part object with update and draw callbacks. */ s32 setupFallbackPartNode(void *node) {
    s32 posPtr;
    void *partObj;

    if (loadModelTable(D_80256800, 0) == -1) {
        partObj = allocObject(0x24);
        posPtr = node + 0x24;
        if (partObj != NULL) {
            M2C_FIELD(node, M2C_UNK **, 0xA8) = &func_801B4A00;
            M2C_FIELD(node, M2C_UNK **, 0xAC) = &drawPartWithMounts;
            M2C_FIELD(node, M2C_UNK **, 0x10) = partObj;
            M2C_FIELD(node, s32 *, 0) = (s32) (M2C_FIELD(node, s32 *, 0) | 0x100000);
            M2C_FIELD(partObj, s32 *, 0) = 0;
            M2C_FIELD(partObj, s32 *, 4) = 0;
            M2C_FIELD(partObj, s32 *, 8) = 0;
            M2C_FIELD(partObj, s32 *, 0xC) = getVec3Yaw((node + 0x24));
            M2C_FIELD(partObj, s32 *, 0x10) = 0;
            M2C_FIELD(partObj, s32 *, 0x14) = 0;
            copyVec3(partObj + 0x18, (node + 0x24));
        }
    }
    return 0;
}

