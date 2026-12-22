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

void * initFixedNode(void *, f32, f32, f32); /* matched callee */
M2C_UNK func_8022FFB8(M2C_UNK *);                   /* extern */
M2C_UNK func_802309D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK buildRotatedMatrix(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32); /* extern */
M2C_UNK applyNodeCombineOp(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_80278178;
extern M2C_UNK D_802781E8;
extern M2C_UNK D_80278258;
extern M2C_UNK D_802782C8;
extern M2C_UNK D_802783E0;
extern M2C_UNK D_80278450;
extern M2C_UNK D_802784C0;
extern M2C_UNK D_80278530;
extern M2C_UNK D_802785A0;
extern M2C_UNK D_80278610;
extern M2C_UNK D_80278680;
extern M2C_UNK D_802786F0;
extern M2C_UNK D_80278760;
extern M2C_UNK D_802787D0;
extern M2C_UNK D_80278840;
extern M2C_UNK D_802788B0;

/* Builds the wheel mount transforms: two rotated corner transforms composed with a translation, then translation-only mounts for each corner. */ s32 initWheelMountTransforms(void) {
    u8 rotXf[0x70];
    u8 transXf[0x70];

    buildRotatedMatrix(&D_80278178, 0x4C0, 0, 0x58B, -9.062f, 1.127f, -2.964f);
    func_802309D0(rotXf, 0x4C0, 0, 0x58B);
    func_8022FFB8(rotXf);
    initFixedNode(transXf, 9.062f, -1.127f, 2.964f);
    applyNodeCombineOp(&D_802781E8, rotXf, transXf);
    buildRotatedMatrix(&D_80278258, -0x4C0, 0, -0x58B, 6.491f, 1.479f, -3.265f);
    func_802309D0(rotXf, -0x4C0, 0, -0x58B);
    func_8022FFB8(rotXf);
    initFixedNode(transXf, -6.491f, -1.479f, 3.265f);
    applyNodeCombineOp(&D_802782C8, rotXf, transXf);
    initFixedNode(&D_802784C0, 3.97f, -2.602f, 7.133f);
    initFixedNode(&D_80278530, 2.823f, -1.785f, 7.133f);
    initFixedNode(&D_802785A0, 3.964f, -0.969f, 7.133f);
    initFixedNode(&D_80278610, 5.112f, -1.705f, 7.133f);
    initFixedNode(&D_80278840, -3.965f, 1.78f, -6.665f);
    initFixedNode(&D_802783E0, -3.965f, 1.747f, -9.69f);
    initFixedNode(&D_80278680, -3.97f, -2.602f, 7.133f);
    initFixedNode(&D_802786F0, -5.112f, -1.705f, 7.133f);
    initFixedNode(&D_80278760, -3.964f, -0.969f, 7.133f);
    initFixedNode(&D_802787D0, -2.823f, -1.785f, 7.133f);
    initFixedNode(&D_802788B0, 3.965f, 1.78f, -6.665f);
    initFixedNode(&D_80278450, 3.965f, 1.747f, -9.69f);
    return 1;
}

