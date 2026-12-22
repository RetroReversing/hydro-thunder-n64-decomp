#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
#define FLD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Fills viewMatrix from a camera record: the axis vectors are copied into the matrix, and the translation column is the negated dot product of each axis with the camera position. */ void *buildViewMatrix(void *viewMatrix, void *camera) {
    f32 camZ;
    f32 camX;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 negCamX;
    f32 camY;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;

    temp_fv0 = FLD(camera, f32 *, 0xC);
    camX = FLD(camera, f32 *, 0);
    camY = FLD(camera, f32 *, 4);
    camZ = FLD(camera, f32 *, 8);
    FLD(viewMatrix, f32 *, 0x30) = temp_fv0;
    FLD(viewMatrix, f32 *, 0) = temp_fv0;
    temp_fv0_2 = FLD(camera, f32 *, 0x10);
    FLD(viewMatrix, f32 *, 0x3C) = temp_fv0_2;
    FLD(viewMatrix, f32 *, 4) = temp_fv0_2;
    temp_fv0_3 = FLD(camera, f32 *, 0x14);
    FLD(viewMatrix, f32 *, 0x48) = temp_fv0_3;
    FLD(viewMatrix, f32 *, 8) = temp_fv0_3;
    temp_fv0_4 = FLD(camera, f32 *, 0x18);
    FLD(viewMatrix, f32 *, 0x34) = temp_fv0_4;
    FLD(viewMatrix, f32 *, 0xC) = temp_fv0_4;
    temp_fv0_5 = FLD(camera, f32 *, 0x1C);
    FLD(viewMatrix, f32 *, 0x40) = temp_fv0_5;
    FLD(viewMatrix, f32 *, 0x10) = temp_fv0_5;
    temp_fv1 = FLD(camera, f32 *, 0x20);
    negCamX = -camX;
    FLD(viewMatrix, f32 *, 0x4C) = temp_fv1;
    FLD(viewMatrix, f32 *, 0x14) = temp_fv1;
    temp_fv1_2 = FLD(camera, f32 *, 0x24);
    FLD(viewMatrix, f32 *, 0x38) = temp_fv1_2;
    FLD(viewMatrix, f32 *, 0x18) = temp_fv1_2;
    temp_ft1 = FLD(camera, f32 *, 0x28);
    FLD(viewMatrix, f32 *, 0x44) = temp_ft1;
    FLD(viewMatrix, f32 *, 0x1C) = temp_ft1;
    temp_ft1_2 = FLD(camera, f32 *, 0x2C);
    FLD(viewMatrix, f32 *, 0x24) = camX;
    FLD(viewMatrix, f32 *, 0x28) = camY;
    FLD(viewMatrix, f32 *, 0x2C) = camZ;
    FLD(viewMatrix, f32 *, 0x50) = temp_ft1_2;
    FLD(viewMatrix, f32 *, 0x20) = temp_ft1_2;
    FLD(viewMatrix, f32 *, 0x54) = (f32) (((negCamX * FLD(viewMatrix, f32 *, 0x30)) - (camY * FLD(viewMatrix, f32 *, 0x3C))) - (camZ * FLD(viewMatrix, f32 *, 0x48)));
    FLD(viewMatrix, s32 *, 0x68) = 0;
    FLD(viewMatrix, f32 *, 0x64) = 1.0f;
    FLD(viewMatrix, f32 *, 0x60) = 1.0f;
    FLD(viewMatrix, f32 *, 0x58) = (f32) (((negCamX * FLD(viewMatrix, f32 *, 0x34)) - (camY * FLD(viewMatrix, f32 *, 0x40))) - (camZ * FLD(viewMatrix, f32 *, 0x4C)));
    FLD(viewMatrix, f32 *, 0x5C) = (f32) (((negCamX * FLD(viewMatrix, f32 *, 0x38)) - (camY * FLD(viewMatrix, f32 *, 0x44))) - (camZ * FLD(viewMatrix, f32 *, 0x50)));
    return viewMatrix;
}

