#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 addRotatedOffsetToPos(s32, void *);
void setVec3(void *, f32, f32, f32);

/* Builds an offset vector with a vertical component from body+0x38 (scaled by 1e7) and adds it to the position of the body's object at +0x14. */ void applyVerticalOffset(void *body) {
    u8 offset[0x10];

    setVec3(offset, 0.0f, *(f32 *)((s8 *)body + 0x38) * 1e7f, 0.0f);
    addRotatedOffsetToPos(*(s32 *)((s8 *)body + 0x14), offset);
}
