#include "common.h"

/* identical to func_801C7728 (matched), with its names changed by decompdecomp */
extern f32 func_801F1218(f32 *, s32);
extern f32 D_80279018;
extern f32 D_8027901C[];
extern f32 D_80279020;
extern void *D_8027904C;

typedef struct {
    char pad0[0x50];
    void *m50;
} Rec_func_801C7728_arg0;

void func_801CF8D4(void *arg0) {
    f32 *p = &D_80279018;
    f32 t;
    *p = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)arg0)->m50 + 0x24);
    D_8027901C[0] = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)arg0)->m50 + 0x28);
    t = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)arg0)->m50 + 0x2C);
    D_8027904C = arg0;
    D_80279020 = t;
    func_801F1218(p - 2, 0);
}
