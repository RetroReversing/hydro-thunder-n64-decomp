#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Copies rowCount rows of rowBytes each; on odd rows, every pair of 32-bit words is swapped on the way. */ void copyRowsSwapPairs(s8 *srcBase, s8 *dstBase, s32 rowBytes, s32 rowCount) {
    s32 rowIndex;
    s32 byteOffset;
    s32 *srcPtr;
    s32 *dstPtr;
    s32 wordA;
    s32 wordB;

    for (rowIndex = 0; rowIndex < rowCount; rowIndex++) {
        srcPtr = (s32 *)srcBase;
        dstPtr = (s32 *)dstBase;
        for (byteOffset = 0; byteOffset < rowBytes; byteOffset += 8) {
            if (rowIndex & 1) {
                wordA = *srcPtr++;
                wordB = *srcPtr++;
                *dstPtr++ = wordB;
                *dstPtr++ = wordA;
            } else {
                *dstPtr++ = *srcPtr++;
                *dstPtr++ = *srcPtr++;
            }
        }
        srcBase += rowBytes;
        dstBase += rowBytes;
    }
}
