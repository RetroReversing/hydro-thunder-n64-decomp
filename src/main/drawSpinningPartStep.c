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

s32 spinStepFromSpeed(f32);                             /* extern */
M2C_UNK drawPartList(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK initRotatedNode(M2C_UNK *, s32, M2C_UNK, f32, f32); /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPop();                            /* extern */
extern void *spinnerPart;
extern s32 spinStepNormal;
extern s32 spinStepSpecial;

typedef struct {
    char pad0[0x10];
    f32 m10;
    char pad14[0x46];
    u16 m5A;
} Rec_func_801CF4F4_arg1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_801CF4F4_arg0;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_801CF4F4_D_80278E98;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_801CF4F4_temp_a0;

/* Advances the spinner's angle by the step from the source's speed (or a special step), then draws the spinner part at that angle when the source is in mode 3. */ void drawSpinningPartStep(void *spinner, void *source) {
    char mtx[0x70];
    s32 angleStep;
    void *partRec;

    if ((((Rec_func_801CF4F4_arg1 *) source)->m5A) == 3) {
        angleStep = spinStepFromSpeed((((Rec_func_801CF4F4_arg1 *) source)->m10));
        (((Rec_func_801CF4F4_arg0 *) spinner)->m4) = (s32) ((((Rec_func_801CF4F4_arg0 *) spinner)->m4) + angleStep);
        partRec = (((Rec_func_801CF4F4_D_80278E98 *) spinnerPart)->m10);
        if (angleStep == -0x8000) {
            (((Rec_func_801CF4F4_temp_a0 *) partRec)->m8) = (s32) spinStepSpecial;
        } else {
            (((Rec_func_801CF4F4_temp_a0 *) partRec)->m8) = (s32) spinStepNormal;
        }
        initRotatedNode(mtx, (((Rec_func_801CF4F4_arg0 *) spinner)->m4), 0, -2.944f, -12.837f);
        matrixPushConcat(mtx);
        drawPartList(spinnerPart, 0xF, 1);
        matrixPop();
    }
}

