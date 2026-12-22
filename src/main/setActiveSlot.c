#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 trySetSlot(s32, s32);
s32 func_801F941C(s32, f32, f32);
extern f32 D_8027E108;
extern s32 D_8027E114;
extern s32 sActiveSlot;

/* Makes newSlot the active slot (resetting its state when it changes), clears the four slot entries when clearAll is -1, and returns the previous slot. */ s32 setActiveSlot(s32 clearAll, s32 newSlot) {
    s32 prevSlot;
    s32 i;

    prevSlot = sActiveSlot;
    if (newSlot != prevSlot) {
        sActiveSlot = newSlot;
        D_8027E114 = 0;
        D_8027E108 = -1.0f;
        func_801F941C(-1, 0.0f, 0.0f);
    }
    if (clearAll == -1) {
        i = 0;
        do {
            trySetSlot(i, 0);
            i += 1;
        } while (i < 4);
        trySetSlot(-1, 1);
    }
    return prevSlot;
}

