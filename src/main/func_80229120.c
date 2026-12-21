#include "common_local_source_657129998080.h"

extern s32 gMenuResult;
extern u16 D_8025F554;
extern s32 D_80289CC4;

u16 func_80229120(void) {
    if (gMenuResult >= 2) {
        return (&D_8025F554)[gMenuResult - D_80289CC4];
    }
    return D_8025F554;
}
