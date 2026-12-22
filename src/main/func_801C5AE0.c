#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 gCourseModelsFallback;
extern s32 D_802779F4;
extern s32 gEffectEmitters;
s32 initEffectEmitter(void *);

/* Resets the effect emitter pool: clears two globals, then initialises the 16 emitters of gEffectEmitters (0xB0 bytes each). Returns 1. */
s32 func_801C5AE0(void) {
    u32 i;
    void *emitter;

    i = 0;
    emitter = &gEffectEmitters;
    gCourseModelsFallback = 0;
    D_802779F4 = 0;
    do {
        initEffectEmitter(emitter);
        i += 1;
        emitter = (u8 *)emitter + 0xB0;
    } while (i < 0x10U);
    return 1;
}
