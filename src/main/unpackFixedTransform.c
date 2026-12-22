#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern f64 matrixFixedScale;
extern f64 vectorFixedScale;

/* Unpacks a transform from 16-bit fixed-point data: two 3x3 matrices divided by matrixFixedScale, two copied vectors, two components divided by vectorFixedScale, and one copied word. */ /* Unpacks a transform from 16-bit fixed-point data: two 3x3 matrices divided by matrixFixedScale, two copied vectors, and a vector and a word copied with vectorFixedScale. */ void unpackFixedTransform(s16 *packed, f32 *out) {
    s32 i;
    s32 j;
    s16 *packedRow;
    s16 *packedRow2;
    f32 *outRow;
    f32 *outRow2;
    f32 *outCell;
    s16 *packedCell;
    f64 scale;

    i = 0;
    scale = matrixFixedScale;
    packedRow = packed;
    outRow = out;
    do {
        j = 0;
        outRow2 = outRow + 12;
        packedRow2 = packedRow + 9;
        outCell = outRow;
        packedCell = packedRow;
        do {
            *outCell = (f32)((f64)(f32)*packedCell / scale);
            *outRow2 = (f32)((f64)(f32)*packedRow2 / scale);
            packedCell++;
            j++;
            packedRow2++;
            outCell++;
            outRow2++;
        } while (j < 3);
        packedRow += 3;
        outRow += 3;
        i++;
    } while (i < 3);

    for (i = 0; i < 3; i++) {
        out[9 + i] = ((f32 *)packed)[9 + i];
        out[21 + i] = ((f32 *)packed)[12 + i];
    }
    out[24] = (f32)((f64)(f32)packed[30] / vectorFixedScale);
    out[25] = (f32)((f64)(f32)packed[31] / vectorFixedScale);
    *(s32 *)&out[26] = *(s32 *)&((f32 *)packed)[16];
}
