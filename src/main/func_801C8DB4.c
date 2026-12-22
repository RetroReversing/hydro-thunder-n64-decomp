#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to cacheObjectPosition (matched), with its names changed by decompdecomp */
extern f32 func_801F1218(f32 *, s32);
extern f32 D_80277EC0;
extern f32 D_80277EC4[];
extern f32 D_80277EC8;
extern void *D_80277EF4;

typedef struct {
    char pad0[0x50];
    void *m50;
} Rec_func_801C7728_arg0;

/* Same as cacheObjectPosition, for the second position cache: copies the position (offsets 0x24..0x2C of the object's transform at +0x50) into the cache at D_80277EC0, records object as the tracked object, and runs func_801F1218 on the cache. */
void func_801C8DB4(void *object) {
    f32 *cachedPos = &D_80277EC0;
    f32 zPos;
    *cachedPos = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)object)->m50 + 0x24);
    D_80277EC4[0] = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)object)->m50 + 0x28);
    zPos = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)object)->m50 + 0x2C);
    D_80277EF4 = object;
    D_80277EC8 = zPos;
    func_801F1218(cachedPos - 2, 0);
}
