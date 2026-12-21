#include "common.h"

/* identical to func_80082290 in Duke Nukem: Zero Hour (matched), with its names changed by decompdecomp */
/* Fills a 4x4 rotation matrix from three Euler angles in radians; the translation row and column are zeroed and the corner is 1. */
static void buildEulerRotation(float matrix[4][4], f32 angleX, f32 angleY, f32 angleZ)
{
    f32 sinX, cosX, sinY, cosY, sinZ, cosZ;

    cosX = cosf(angleX);
    sinX = sinf(angleX);
    cosY = cosf(angleY);
    sinY = sinf(angleY);
    cosZ = cosf(angleZ);
    sinZ = sinf(angleZ);
    matrix[0][1] = sinZ;
    matrix[3][0] = 0.0f;
    matrix[3][1] = 0.0f;
    matrix[3][2] = 0.0f;
    matrix[0][3] = 0.0f;
    matrix[1][3] = 0.0f;
    matrix[0][0] = cosZ * cosY;
    matrix[2][3] = 0.0f;
    matrix[3][3] = 1.0f;
    matrix[1][0] = ((cosX * (-sinZ)) * cosY) + (sinX * sinY);
    matrix[2][0] = (((-sinX) * (-sinZ)) * cosY) + (cosX * sinY);
    matrix[2][1] = (-sinX) * cosZ;
    matrix[1][1] = cosX * cosZ;
    matrix[0][2] = cosZ * (-sinY);
    matrix[1][2] = ((cosX * (-sinZ)) * (-sinY)) + (sinX * cosY);
    matrix[2][2] = (((-sinX) * (-sinZ)) * (-sinY)) + (cosX * cosY);
}
