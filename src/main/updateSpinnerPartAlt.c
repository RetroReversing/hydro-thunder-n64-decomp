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

s32 spinStepFromSpeed(f32);                             /* extern */
M2C_UNK drawPartList(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK initRotatedNode(M2C_UNK *, s32, M2C_UNK, f32, f32); /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPop();                            /* extern */
extern void *sSpinnerPartRootAlt;
extern s32 sSpinnerFrameNormalAlt;
extern s32 sSpinnerFrameWrapAlt;

typedef struct {
    char pad0[0x10];
    f32 rate;
    char pad14[0x46];
    u16 mode;
} SpinnerSourceAlt;
typedef struct {
    char pad0[0x4];
    s32 angle;
} SpinnerStateAlt;
typedef struct {
    char pad0[0x10];
    void *node;
} SpinnerPartRootAlt;
typedef struct {
    char pad0[0x8];
    s32 frame;
} SpinnerNodeAlt;

/* Twin of updateSpinnerPart for a second spinner: while the source is in mode 3, advances the angle (+0x4) by a rate-driven step, sets the node's frame to the wrap or normal value depending on whether the step is -0x8000, then draws the spinner part list at (-1.48, -7.74) rotated by that angle. */
void updateSpinnerPartAlt(void *arg0, void *arg1) {
    char matrixBuf[0x70];
    s32 step;
    void *node;

    if ((((SpinnerSourceAlt *) arg1)->mode) == 3) {
        step = spinStepFromSpeed((((SpinnerSourceAlt *) arg1)->rate));
        (((SpinnerStateAlt *) arg0)->angle) = (s32) ((((SpinnerStateAlt *) arg0)->angle) + step);
        node = (((SpinnerPartRootAlt *) sSpinnerPartRootAlt)->node);
        if (step == -0x8000) {
            (((SpinnerNodeAlt *) node)->frame) = (s32) sSpinnerFrameWrapAlt;
        } else {
            (((SpinnerNodeAlt *) node)->frame) = (s32) sSpinnerFrameNormalAlt;
        }
        initRotatedNode(matrixBuf, (((SpinnerStateAlt *) arg0)->angle), 0, -1.48f, -7.74f);
        matrixPushConcat(matrixBuf);
        drawPartList(sSpinnerPartRootAlt, 0xF, 1);
        matrixPop();
    }
}
