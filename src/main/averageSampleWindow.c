#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 D_80270748;

typedef struct {
    char pad0[0x9C];
    void *m9C;
} Rec_func_80217C3C_arg0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80217C3C_arg1;
typedef struct {
    char pad0[0x60];
    f32 m60;
    f32 m64;
    f32 m68;
    f32 m6C;
    f32 m70;
    f32 m74;
    f32 m78;
    f32 m7C;
    f32 m80;
} Rec_func_80217C3C_temp_v0;

/* Averages four interleaved samples (stride 2) from the buffer at ctx->0x9C into the three components of outVec. */ void averageSampleWindow(void *ctx, void *outVec) {
    void *samples;

    samples = (((Rec_func_80217C3C_arg0 *) ctx)->m9C);
    (((Rec_func_80217C3C_arg1 *) outVec)->m0) = (f32) ((f64) ((((Rec_func_80217C3C_temp_v0 *) samples)->m60) + (((Rec_func_80217C3C_temp_v0 *) samples)->m68) + (((Rec_func_80217C3C_temp_v0 *) samples)->m70) + (((Rec_func_80217C3C_temp_v0 *) samples)->m78)) / D_80270748);
    (((Rec_func_80217C3C_arg1 *) outVec)->m4) = (f32) ((f64) ((((Rec_func_80217C3C_temp_v0 *) samples)->m64) + (((Rec_func_80217C3C_temp_v0 *) samples)->m6C) + (((Rec_func_80217C3C_temp_v0 *) samples)->m74) + (((Rec_func_80217C3C_temp_v0 *) samples)->m7C)) / D_80270748);
    (((Rec_func_80217C3C_arg1 *) outVec)->m8) = (f32) ((f64) ((((Rec_func_80217C3C_temp_v0 *) samples)->m68) + (((Rec_func_80217C3C_temp_v0 *) samples)->m70) + (((Rec_func_80217C3C_temp_v0 *) samples)->m78) + (((Rec_func_80217C3C_temp_v0 *) samples)->m80)) / D_80270748);
}

