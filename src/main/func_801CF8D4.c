#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to cacheObjectPosition (matched), with its names changed by decompdecomp */
extern f32 func_801F1218(f32 *, s32);
extern f32 D_80279018;
extern f32 D_8027901C[];
extern f32 D_80279020;
extern void *D_8027904C;

typedef struct {
    char pad0[0x50];
    void *m50;
} Rec_func_801C7728_arg0;

/* Copies the position vector from object's transform block (+0x50, offsets 0x24..0x2C) into the cached position at D_80279018, records object as the current tracked object, and runs func_801F1218 on the cache. */ void func_801CF8D4(void *object) {
    f32 *cachedPos = &D_80279018;
    f32 zPos;
    *cachedPos = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)object)->m50 + 0x24);
    D_8027901C[0] = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)object)->m50 + 0x28);
    zPos = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)object)->m50 + 0x2C);
    D_8027904C = object;
    D_80279020 = zPos;
    func_801F1218(cachedPos - 2, 0);
}

