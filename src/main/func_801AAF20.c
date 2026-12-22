#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to initFlameGlowModels (matched), with its names changed by decompdecomp */
s32 loadNamedModel(void *);

/* Loads the two glow models into the object, then stores the level and level+12 as its two bytes. */ void func_801AAF20(void *glow, s32 level) {
    s32 secondModel;

    *(s32 *)((s8 *)glow + 0) = loadNamedModel("G_FGLOWRDHA");
    secondModel = loadNamedModel("G_FGLOWBLHA\0>\xcc\xcc\xcd?L\xcc\xcd?L\xcc\xcd?L\xcc\xcd>\xcc\xcc\xcd\0\0\0\0\0\0\0\0>\xcc\xcc\xcd?L\xcc\xcd?L\xcc\xcd?L\xcc\xcd>\xcc\xcc\xcd");
    *(s8 *)((s8 *)glow + 8) = (s8) level;
    *(s32 *)((s8 *)glow + 4) = secondModel;
    *(s8 *)((s8 *)glow + 9) = (s8) (level + 0xC);
}

