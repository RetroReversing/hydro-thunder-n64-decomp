#include "common.h"

void Amemset(void *, s32, s32);
void func_801DC95C(void *);
void func_80200A20(void *);

void initEffectObject(void *arg0) {
    Amemset(arg0, 0, 0x330);
    ((s32 *)arg0)[5] = 1;
    ((s32 *)arg0)[8] = 1;
    func_801DC95C((u8 *)arg0 + 0x2C);
    func_80200A20((u8 *)arg0 + 0x18);
}
