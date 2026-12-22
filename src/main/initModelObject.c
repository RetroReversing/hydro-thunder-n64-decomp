#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 loadModelTable(void *, s32);
void *allocObject(s32);
extern s32 gModelSlotTable;
extern s32 animateSineFrameAndDraw;

/* When loadModelTable reports an empty gModelSlotTable (-1), allocates an 8-byte data block for obj, stores its update callback at +0xAC and records slot in the block. */ s32 initModelObject(void *obj, s32 slot) {
    void *data;

    if (loadModelTable(&gModelSlotTable, 0) == -1) {
        data = allocObject(8);
        if (data != NULL) {
            *(s32 *)((u8 *)obj + 0xAC) = (s32)&animateSineFrameAndDraw;
            *(void **)((u8 *)obj + 0x10) = data;
            *(s16 *)((u8 *)data + 2) = 0x3039;
            *(s16 *)((u8 *)data + 0) = slot;
            *(s32 *)((u8 *)data + 4) = slot * 2;
        }
    }
    return 0;
}

