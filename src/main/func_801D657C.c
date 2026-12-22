#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern f32 func_801F1218(f32 *, s32);
extern f32 D_80279CE0;
extern f32 D_80279CE4[];
extern f32 D_80279CE8;
extern void *D_80279D14;

typedef struct {
    char pad0[0x50];
    void *m50;
} Rec_func_801C7728_arg0;

/* Copies the position vector from object's transform block (+0x50, offsets 0x24..0x2C) into the cached position at D_80279CE0, records object as the current tracked object, and runs func_801F1218 on the cache. */
void func_801D657C(void *object) {
    f32 *cachedPos = &D_80279CE0;
    f32 zPos;
    *cachedPos = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)object)->m50 + 0x24);
    D_80279CE4[0] = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)object)->m50 + 0x28);
    zPos = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)object)->m50 + 0x2C);
    D_80279D14 = object;
    D_80279CE8 = zPos;
    func_801F1218(cachedPos - 2, 0);
}
