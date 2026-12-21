#include "common.h"

extern f32 defaultBlockTemplate;

void *resetDefaultMatrix(void *arg0) {
    f32 *dst;
    s32 off;
    u32 i;
    f32 a;
    f32 b;
    f32 c;

    i = 0;
    dst = arg0;
    off = 0;
    do {
        a = *(f32 *) ((u8 *) &defaultBlockTemplate + off);
        b = *(f32 *) ((u8 *) &defaultBlockTemplate + off + 4);
        c = *(f32 *) ((u8 *) &defaultBlockTemplate + off + 8);
        off += 0xC;
        i += 1;
        dst[0] = a;
        dst[1] = b;
        dst[2] = c;
        dst += 3;
    } while (i < 3);
    return arg0;
}
