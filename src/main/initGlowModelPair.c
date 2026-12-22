#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern char gGlowModelNameRd[];
extern char gGlowModelNameBl[];
s32 loadNamedModel(void *);

/* Loads the red and blue glow models into the effect and stores the glow type at +8. */ void initGlowModelPair(void *glowEffect, s32 glowType) {
    u8 *effect;
    s32 type;

    effect = (u8 *)glowEffect;
    type = glowType;
    *(s32 *)(effect + 0) = loadNamedModel(gGlowModelNameRd);
    *(s32 *)(effect + 4) = loadNamedModel(gGlowModelNameBl);
    *(s8 *)(effect + 8) = type;
}
