#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void buildSineCosineTables(void);
extern s32 gHeapMarkSet;
extern s32 D_80282F54;
extern s32 D_8028313C;
extern s32 D_80283170;
extern s32 D_80283174;
extern s32 D_80283178;
extern s32 D_8028317C;
extern s32 D_80283180;
extern s32 D_80283188;
extern s32 D_8028318C;

/* Builds the sine and cosine tables, then clears the state blocks and writes the default value into each record. */ s32 initTablesAndState(void) {
    s32 *cursor;
    s32 offset;
    s32 index;
    s32 index2;
    f32 defaultValue;

    buildSineCosineTables();
    defaultValue = 2.38f;
    index = 0;
    offset = 0;
    D_8028313C = 0;
    do {
        *(s32 *)((u8 *)&D_80283170 + offset) = 0;
        *(s32 *)((u8 *)&D_80283174 + offset) = 0;
        *(s32 *)((u8 *)&D_80283178 + offset) = 0;
        *(s32 *)((u8 *)&D_8028317C + offset) = 0;
        *(f32 *)((u8 *)&D_80283180 + offset) = defaultValue;
        offset += 0x18;
        index += 1;
    } while (index == 0);
    D_8028318C = 0;
    index2 = 0;
    cursor = &D_80283188;
    do {
        *cursor = 0;
        cursor += 1;
        index2 += 1;
    } while (index2 == 0);
    D_80282F54 = 0;
    gHeapMarkSet = 0;
    return 1;
}
