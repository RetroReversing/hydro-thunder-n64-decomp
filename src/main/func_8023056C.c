#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
void * initIdentityTransform(void);
extern f32 gSineTable[];

/* Resets the transform at mtx to identity, then fills in a rotation from angle using gSineTable for sin and cos, with the same fixed layout and type/scale fields. */ void *func_8023056C(void *arg0, s32 arg1) {
    u8 __repair_frame[8];
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;

    initIdentityTransform();
    temp_fv1 = *(f32 *)((s8 *) gSineTable + ((arg1 >> 2) & 0x3FFC));
    temp_fv0 = *(f32 *)((s8 *) gSineTable + (((s32) (arg1 + 0x4000) >> 2) & 0x3FFC));
    *(s32 *)((s8 *) arg0 + 0x68) = 2;
    *(f32 *)((s8 *) arg0 + 0x38) = temp_fv1;
    *(f32 *)((s8 *) arg0 + 0x18) = temp_fv1;
    temp_fv1_2 = -temp_fv1;
    *(f32 *)((s8 *) arg0 + 0x50) = temp_fv0;
    *(f32 *)((s8 *) arg0 + 0x30) = temp_fv0;
    *(f32 *)((s8 *) arg0 + 0x20) = temp_fv0;
    *(f32 *)((s8 *) arg0 + 0) = temp_fv0;
    *(f32 *)((s8 *) arg0 + 0x64) = 1.0f;
    *(f32 *)((s8 *) arg0 + 0x60) = 1.0f;
    *(f32 *)((s8 *) arg0 + 0x48) = temp_fv1_2;
    *(f32 *)((s8 *) arg0 + 8) = temp_fv1_2;
    return arg0;
}

