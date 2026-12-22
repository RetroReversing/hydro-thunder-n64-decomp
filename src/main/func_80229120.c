#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 gMenuResult;
extern u16 gPadButtons;
extern s32 D_80289CC4;

/* Returns the button word for the current menu selection: gPadButtons[gMenuResult - D_80289CC4] when gMenuResult is 2 or more, otherwise gPadButtons. */ u16 func_80229120(void) {
    if (gMenuResult >= 2) {
        return (&gPadButtons)[gMenuResult - D_80289CC4];
    }
    return gPadButtons;
}
