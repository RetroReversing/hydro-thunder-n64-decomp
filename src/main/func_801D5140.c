#include "common.h"

/* identical to func_801C7728 (matched), with its names changed by decompdecomp */
extern f32 func_801F1218(f32 *, s32);
extern f32 D_80279B08;
extern f32 D_80279B0C[];
extern f32 D_80279B10;
extern void *D_80279B3C;

typedef struct {
    char pad0[0x50];
    void *m50;
} Rec_func_801C7728_arg0;

void func_801D5140(void *arg0) {
    f32 *p = &D_80279B08;
    f32 t;
    *p = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)arg0)->m50 + 0x24);
    D_80279B0C[0] = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)arg0)->m50 + 0x28);
    t = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)arg0)->m50 + 0x2C);
    D_80279B3C = arg0;
    D_80279B10 = t;
    func_801F1218(p - 2, 0);
}
