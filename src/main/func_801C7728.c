#include "common_local_source_657129996788.h"

extern f32 func_801F1218(f32 *, s32);
extern f32 D_80277D68;
extern f32 D_80277D6C[];
extern f32 D_80277D70;
extern void *D_80277D9C;

typedef struct {
    char pad0[0x50];
    void *m50;
} Rec_func_801C7728_arg0;

void func_801C7728(void *arg0) {
    f32 *p = &D_80277D68;
    f32 t;
    *p = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)arg0)->m50 + 0x24);
    D_80277D6C[0] = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)arg0)->m50 + 0x28);
    t = *(f32 *)((char *)((Rec_func_801C7728_arg0 *)arg0)->m50 + 0x2C);
    D_80277D9C = arg0;
    D_80277D70 = t;
    func_801F1218(p - 2, 0);
}
