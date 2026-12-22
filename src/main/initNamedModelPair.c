#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 initNamedModelHandle(s8 *, void *);
s32 fetchEntryRecord(s32, s8 *);
s32 loadNamedModel(s8 *);

/* Builds the model name for nameId, loads its 0 and 1 variants, and marks state ready only if both loaded and the extra name lookup succeeds. */ void initNamedModelPair(void *state, s32 nameId) {
    s8 modelName[16];
    s32 modelBIndex;

    *(s8 *)state = 0;
    if (fetchEntryRecord(nameId, modelName) != 0) {
        modelName[10] = 0x30;
        *(s32 *)((s8 *)state + 0x18) = loadNamedModel(modelName);
        modelName[10] = 0x31;
        modelBIndex = loadNamedModel(modelName);
        *(s32 *)((s8 *)state + 0x1C) = modelBIndex;
        if (*(s32 *)((s8 *)state + 0x18) != 0) {
            if (modelBIndex != 0) {
                modelName[0] = 0x41;
                if (initNamedModelHandle(modelName, (s8 *)state + 4) != 0) {
                    *(s8 *)state = 1;
                    *((s8 *)state + 1) = 0;
                    *(s16 *)((s8 *)state + 2) = 0;
                }
            }
        }
    }
}

