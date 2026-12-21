#include "common_local_source_657129998078.h"

extern s32 gMenuResult;
extern s32 D_80289CC4;
extern f32 D_802CB09C;

f32 func_80229088(void) {
    if (gMenuResult < 2) {
        return D_802CB09C;
    }
    return *(f32 *)((u8 *)&D_802CB09C + (gMenuResult - D_80289CC4) * 0x24);
}
