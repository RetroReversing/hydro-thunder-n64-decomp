#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void Amemset(void *, s32, s32);
void clearSlotSnapshot(void *);
void func_80200A20(void *);

/* Clears an effect object's 0x330-byte state, sets two of its flag words to 1, and initializes its slot snapshot and sub-block. */ void initEffectObject(void *effect) {
    Amemset(effect, 0, 0x330);
    ((s32 *)effect)[5] = 1;
    ((s32 *)effect)[8] = 1;
    clearSlotSnapshot((u8 *)effect + 0x2C);
    func_80200A20((u8 *)effect + 0x18);
}
