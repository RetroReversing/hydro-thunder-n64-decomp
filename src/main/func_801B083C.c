#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern f32 gEffectSlotDefault;
extern u8 effectSlotTable[];
extern u8 gEffectSlotIndex[];
extern f32 gEffectRecordValue[];

/* Fills in an effect slot's base values from the effect record at effectIndex and the default value. */ void func_801B083C(s32 effectIndex) {
    s32 recordOffset;
    f32 recordValue;
    f32 defaultValue;
    u8 *slot;

    recordOffset = effectIndex * 0x330;
    recordValue = *(f32 *)((u8 *)gEffectRecordValue + recordOffset);
    defaultValue = gEffectSlotDefault;
    slot = effectSlotTable + gEffectSlotIndex[recordOffset] * 0x1C;
    *(f32 *)(slot + 0x0) = recordValue;
    *(f32 *)(slot + 0x18) = recordValue;
    *(f32 *)(slot + 0x10) = defaultValue;
}
