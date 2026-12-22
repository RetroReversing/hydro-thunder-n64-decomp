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
extern void *sSpinnerPartRoot;
extern s32 sSpinnerFrameNormal;
extern s32 sSpinnerFrameWrap;

typedef struct {
    char pad0[0x10];
    f32 rate;
    char pad14[0x46];
    u16 mode;
} SpinnerSource;
typedef struct {
    char pad0[0x4];
    s32 angle;
} SpinnerState;
typedef struct {
    char pad0[0x10];
    void *node;
} SpinnerPartRoot;
typedef struct {
    char pad0[0x8];
    s32 frame;
} SpinnerNode;

/* While the source is in mode 3, advances the spinner's angle (+0x4) by a step computed from the source's rate, sets the node's frame to the wrap or normal value depending on whether the step is -0x8000, then draws the spinner part list at (-2.6, -18.8) rotated by that angle. */
void updateSpinnerPart(void *arg0, void *arg1) {
    char matrixBuf[0x70];
    s32 step;
    void *node;

    if ((((SpinnerSource *) arg1)->mode) == 3) {
        step = spinStepFromSpeed((((SpinnerSource *) arg1)->rate));
        (((SpinnerState *) arg0)->angle) = (s32) ((((SpinnerState *) arg0)->angle) + step);
        node = (((SpinnerPartRoot *) sSpinnerPartRoot)->node);
        if (step == -0x8000) {
            (((SpinnerNode *) node)->frame) = (s32) sSpinnerFrameWrap;
        } else {
            (((SpinnerNode *) node)->frame) = (s32) sSpinnerFrameNormal;
        }
        initRotatedNode(matrixBuf, (((SpinnerState *) arg0)->angle), 0, -2.6f, -18.8f);
        matrixPushConcat(matrixBuf);
        drawPartList(sSpinnerPartRoot, 0xF, 1);
        matrixPop();
    }
}
