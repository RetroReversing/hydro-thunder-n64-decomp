#include "common.h"

/* identical to func_801C7728 (matched), with its names changed by decompdecomp */
extern f32 func_801F1218(f32 *, s32);
extern f32 D_80279E30;
extern f32 D_80279E34[];
extern f32 D_80279E38;
extern void *D_80279E64;

typedef struct {
    char pad0[0x50];
    void *m50;
} Rec_func_801C7728_arg0;

void func_801D7380(void *arg0) {
    f32 *p = &D_80279E30;
    f32 t;
    *p = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)arg0)->m50 + 0x24);
    D_80279E34[0] = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)arg0)->m50 + 0x28);
    t = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)arg0)->m50 + 0x2C);
    D_80279E64 = arg0;
    D_80279E38 = t;
    func_801F1218(p - 2, 0);
}
