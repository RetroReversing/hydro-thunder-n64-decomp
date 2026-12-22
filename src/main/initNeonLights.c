#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void *allocObject(s32);
extern s32 loadNamedModel(char *);
extern void updateNeonBlinkState(void *);

typedef struct {
    s16 a;
    s16 b;
    s32 slots[4];
} Blk;

/* Loads the four neon light models named MZTNEONLT1_0..3 into a new block on the object and installs its update callback; returns 0 on failure. */ s32 initNeonLights(void *obj) {
    char modelName[12] = "MZTNEONLT1_";
    Blk *lights;
    u32 modelIndex;
    s32 modelId;
    void *parent;
    void *parentData;

    if (*(void **)((s8 *)obj + 0xC) != NULL) {
        lights = allocObject(0x14);
        if (lights != NULL) {
            lights->a = 0;
            lights->b = 0;
            modelIndex = 0;
            do {
                modelName[10] = modelIndex + 0x30;
                modelId = loadNamedModel(modelName);
                lights->slots[modelIndex] = modelId;
                if (modelId == 0) {
                    return 0;
                }
                modelIndex++;
            } while (modelIndex < 4);
            parent = *(void **)((s8 *)obj + 0xC);
            parentData = *(void **)((s8 *)parent + 0x10);
            *(s32 *)((s8 *)parentData + 8) = lights->slots[0];
            *(void **)((s8 *)obj + 0x10) = lights;
            *(void **)((s8 *)obj + 0xA8) = updateNeonBlinkState;
        }
    }
    return 0;
}
