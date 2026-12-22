#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 loadNamedModel(void *);
void *allocObject(s32);
extern char gScrollModelName[];
extern char updateScrollState[];
extern char func_801B9BAC[];

/* Allocates a scroll state for owner, loads its model by name, and hooks the scroll update and a second callback into owner. */ /* Allocates a scroll state for owner, loads its model by name, and hooks the scroll update and draw callbacks into owner. */ s32 initScrollState(void *owner, s32 index) {
    void *state;

    state = allocObject(0x14);
    if (state != 0) {
        *(s32 *)((u8 *)state + 0) = 0;
        *(s32 *)((u8 *)state + 4) = 0;
        *(s32 *)((u8 *)state + 8) = loadNamedModel(gScrollModelName);
        *(s32 *)((u8 *)state + 0x10) = index + 6;
        *(s16 *)((u8 *)state + 0xE) = index + 0xC;
        *(s16 *)((u8 *)state + 0xC) = index;
        *(void **)((u8 *)owner + 0xA8) = updateScrollState;
        *(void **)((u8 *)owner + 0x10) = state;
        *(void **)((u8 *)owner + 0xAC) = func_801B9BAC;
    }
    return 0;
}

