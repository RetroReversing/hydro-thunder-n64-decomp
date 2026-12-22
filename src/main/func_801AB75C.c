#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 loadNamedModel(void *);

/* Loads the flame glow models into a glow state and records the slot and its paired slot (slot + 12). */ void func_801AB75C(void *glowState, s32 slot) {
    s32 blendModel;

    *(s32 *)((s8 *)glowState + 0) = loadNamedModel("G_FGLOWRDHA");
    blendModel = loadNamedModel("G_FGLOWBLHA\0>\xcc\xcc\xcd?L\xcc\xcd?L\xcc\xcd?L\xcc\xcd>\xcc\xcc\xcd\0\0\0\0\0\0\0\0>\xcc\xcc\xcd?L\xcc\xcd?L\xcc\xcd?L\xcc\xcd>\xcc\xcc\xcd");
    *(s8 *)((s8 *)glowState + 8) = (s8) slot;
    *(s32 *)((s8 *)glowState + 4) = blendModel;
    *(s8 *)((s8 *)glowState + 9) = (s8) (slot + 0xC);
}

