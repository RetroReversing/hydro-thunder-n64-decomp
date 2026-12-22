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

void initContactVectors(s32); /* matched callee */
void clearContactPendingState(void *); /* matched callee */
M2C_UNK copyMatrix3x4(s32, M2C_UNK);                /* extern */
M2C_UNK updateObjectCell(void *);                      /* extern */
M2C_UNK func_801FC16C(void *, M2C_UNK);             /* extern */
extern s32 D_802CA810;

typedef struct {
    char pad0[0x80];
    s32 m80;
    char pad84[0x18];
    s32 m9C;
    char padA0[0x20];
    s32 mC0;
    char padC4[0x8];
    s32 mCC;
    s32 mD0;
    char padD4[0x24];
    s32 mF8;
    char padFC[0x5C];
    s32 m158;
} Rec_func_801F5C4C_arg0;

/* Resets a contact node: refreshes its cell and transform, clears the 0x158 field and the contact flags, and stores the scaled frame counter. */ void initContactNode(void *node, M2C_UNK transform) {
    clearContactPendingState(node);
    (((Rec_func_801F5C4C_arg0 *) node)->m158) = 0;
    (((Rec_func_801F5C4C_arg0 *) node)->m80) = (s32) ((((Rec_func_801F5C4C_arg0 *) node)->m80) & ~0xA0);
    (((Rec_func_801F5C4C_arg0 *) node)->mF8) = (s32) (D_802CA810 * 2);
    initContactVectors((((Rec_func_801F5C4C_arg0 *) node)->m9C));
    copyMatrix3x4(M2C_FIELD((((Rec_func_801F5C4C_arg0 *) node)->m9C), s32 *, 0xE0), transform);
    func_801FC16C(node, 0);
    updateObjectCell(node);
    (((Rec_func_801F5C4C_arg0 *) node)->mCC) = 0;
    (((Rec_func_801F5C4C_arg0 *) node)->mD0) = 0;
    (((Rec_func_801F5C4C_arg0 *) node)->mC0) = (s32) ((((Rec_func_801F5C4C_arg0 *) node)->mC0) & ~2);
}

