#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern s32 gSineIndex;
extern f32 gSineTable;
void setRotationMatrix2DAlt(void *, s32, void *);
void func_802217C0(void *, s32);

/* Advances a sine-table modulator: scales the table sample at the current phase into its output field, then updates the attached sub-state. */ void updateSineModulator(void *modulator) {
    s32 *sineParams;
    s32 sineValue;
    s32 phase;

    sineParams = *(s32 **)((u8 *)modulator + 0x10);
    phase = sineParams[0] * sineParams[3];
    sineValue = (s32)(*(f32 *)((u8 *)sineParams + 8) * *(f32 *)((u8 *)&gSineTable + ((((gSineIndex + phase) << sineParams[4]) >> 2) & 0x3FFC)));
    sineParams[1] = sineValue;
    setRotationMatrix2DAlt((u8 *)modulator + 0x24, sineValue, sineParams);
    func_802217C0(modulator, 0);
}

