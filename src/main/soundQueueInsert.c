#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8003B108 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to soundQueueInsert in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* Adds a sound slot to its group's priority-ordered queue (groups are keyed by slot id).
 * Returns 1 on success, 0 if the group table or node pool is full. */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s8 soundGroupKeys;
extern s8 soundGroupVoiceHeads;
extern s8 soundGroupAuxVoices;
extern u8 soundGroupCount;
extern s8 D_8029DE48;
extern s8 D_8029DE4C;
extern s8 D_8029DE50;
extern s8 D_8029DE54;
extern s8 D_8029DE58;
extern s8 D_8029DE5C;
extern s8 D_8029DE60;
extern u8 D_8029E1C8;

s32 soundQueueInsert(void *slot, f32 priority, f32 volume, f32 pan, f32 reverb, f32 pitch) {
    M2C_UNK *node;
    s32 groupOffset;
    s32 groupBase;
    s32 poolOffset;
    s32 poolOffsetLinked;
    s32 poolOffsetHead;
    s32 groupIndex;
    s32 keyOffset;

    s32 zeroValue;
    groupIndex = 0;
    zeroValue = 0;

    if ((s32) soundGroupCount > zeroValue) {
        s32 slotKey = M2C_FIELD(slot, s32 *, 0x38);
        s32 groupTotal = soundGroupCount;
        keyOffset = 0;
        for (;;) {
            if (slotKey != *((s32 *)(&soundGroupKeys + keyOffset))) {
                groupIndex += 1;
                keyOffset += 0xC;
                if (groupIndex < groupTotal) {
                    continue;
                }
            }
            break;
        }
    }
    if (groupIndex == soundGroupCount) {
        if (groupIndex != 0x20) {
            groupOffset = groupIndex * 0xC;
            *((M2C_UNK * *)(&soundGroupVoiceHeads + groupOffset)) = 0;
            *((s32 *)(&soundGroupAuxVoices + groupOffset)) = 0;
            {
                s32 slotKey = M2C_FIELD(slot, s32 *, 0x38);
                soundGroupCount += 1;
                *((s32 *)(&soundGroupKeys + groupOffset)) = slotKey;
            }
            goto block_7;
        }
        goto block_8;
    }
block_7:
    if (D_8029E1C8 == 0x20) {
block_8:
        return 0;
    }
    groupBase = groupIndex * 0xC;
    node = *((M2C_UNK * *)(&soundGroupVoiceHeads + groupBase));
    if (node != NULL) {
        if (*node != NULL) {
loop_11:
            if (!(M2C_FIELD(node, f32 *, 4) < priority)) {
                node = M2C_FIELD(node, M2C_UNK **, 0);
                if (*node != NULL) {
                    goto loop_11;
                }
            }
        }
        poolOffsetLinked = D_8029E1C8 * 0x1C;
        *((M2C_UNK * *)(&D_8029DE48 + poolOffsetLinked)) = (M2C_UNK *)*node;
        *node = (s32)(&D_8029DE48 + poolOffsetLinked);
    } else {
        poolOffsetHead = D_8029E1C8 * 0x1C;
        *((M2C_UNK * *)(&D_8029DE48 + poolOffsetHead)) = 0;
        *((M2C_UNK * *)(&soundGroupVoiceHeads + groupBase)) = (M2C_UNK *)(&D_8029DE48 + poolOffsetHead);
    }
    poolOffset = D_8029E1C8 * 0x1C;
    *((s32 *)(&D_8029DE60 + poolOffset)) = (s32)slot;
    *((f32 *)(&D_8029DE5C + poolOffset)) = pitch;
    *((f32 *)(&D_8029DE50 + poolOffset)) = volume;
    *((f32 *)(&D_8029DE54 + poolOffset)) = pan;
    *((f32 *)(&D_8029DE58 + poolOffset)) = reverb;
    D_8029E1C8 += 1;
    *((f32 *)(&D_8029DE4C + poolOffset)) = priority;
    return 1;
}
