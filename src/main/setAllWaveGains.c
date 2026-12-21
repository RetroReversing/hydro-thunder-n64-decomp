#include "common_local_source_657129996647.h"

s32 func_80214CE8(s32, f32);
extern s32 gWaveSlots;
extern u32 gWaveSlotCount;

/* Sets the gain on every wave slot in gWaveSlots (gWaveSlotCount entries) through func_80214CE8. */ /* Sets the gain on every active wave slot in gWaveSlots (gWaveSlotCount entries) through func_80214CE8. */ void setAllWaveGains(f32 gain) {
    s32 *p;
    u32 slot;
    

    
    for (slot = 0; slot < gWaveSlotCount; slot += 1) {

            func_80214CE8(*((&gWaveSlots) + slot * 1), gain);
}
}
