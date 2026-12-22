#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to cacheObjectPosition (matched), with its names changed by decompdecomp */
extern f32 func_801F1218(f32 *, s32);
extern f32 gEffectCachePosC;
extern f32 D_80279E34[];
extern f32 D_80279E38;
extern void *gEffectStateC;

typedef struct {
    char pad0[0x50];
    void *m50;
} Rec_func_801C7728_arg0;

/* Copies the position vector from the effect state's transform block (+0x50, offsets 0x24..0x2C) into gEffectCachePosC, records state as gEffectStateC, and runs func_801F1218 on the cache. */ void func_801D7380(void *state) {
    f32 *cachePos = &gEffectCachePosC;
    f32 zPos;
    *cachePos = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)state)->m50 + 0x24);
    D_80279E34[0] = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)state)->m50 + 0x28);
    zPos = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)state)->m50 + 0x2C);
    gEffectStateC = state;
    D_80279E38 = zPos;
    func_801F1218(cachePos - 2, 0);
}

