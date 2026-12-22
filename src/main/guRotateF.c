#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
f32 mathCosf(f32);
extern void guNormalize(float *x, float *y, float *z);
extern void guMtxIdentF(float mf[4][4]);
extern float mathSinf(float angle);

/* Builds a 4x4 float matrix that rotates by angle (degrees) about the axis (x, y, z).
   The axis is normalised first; the result is written into mf. */
void guRotateF(float mf[4][4], float angle, float x, float y, float z)
{
    float xSine;
    float ySine;
    float zSine;
    static float degToRad = 3.1415926 / 180.0;
    float sinAngle;
    float cosAngle;
    float xyTerm;
    float yzTerm;
    float zxTerm;
    float diagTerm;

    guNormalize(&x, &y, &z);
    angle *= degToRad;
    sinAngle = mathSinf(angle);
    cosAngle = mathCosf(angle);
    diagTerm = (1 - cosAngle);
    xyTerm = x * y * diagTerm;
    yzTerm = y * z * diagTerm;
    zxTerm = z * x * diagTerm;

    guMtxIdentF(mf);

    diagTerm = x * x;
    xSine = x * sinAngle;
    ySine = y * sinAngle;
    zSine = z * sinAngle;
    mf[2][1] = yzTerm - xSine;
    mf[0][0] = diagTerm + cosAngle * (1 - diagTerm);
    mf[1][2] = yzTerm + xSine;

    diagTerm = y * y;
    mf[1][1] = diagTerm + cosAngle * (1 - diagTerm);
    mf[2][0] = zxTerm + ySine;
    mf[0][2] = zxTerm - ySine;

    diagTerm = z * z;
    mf[2][2] = diagTerm + cosAngle * (1 - diagTerm);
    mf[1][0] = xyTerm - zSine;
    mf[0][1] = xyTerm + zSine;
}
