#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 osTvType;
extern u8 viContextBuffer[];
extern s16 D_80267092;
extern s32 D_80267094;
extern s16 D_802670C2;
extern s32 D_802670C4;
extern V *viModeSelected;
extern u8 *__osViCurr;
extern V *__osViNext;
extern u8 viModePal[];
extern u8 viModeMpal[];
extern u8 viModeNtsc[];
extern s32 __osViSwapContext(void);
extern void bzero(void *, s32);

/* Clears the VI context buffer, selects the mode table for the TV type (PAL, MPAL or NTSC), and resets the VI controller. */
void __osViInit(void) {
    bzero(viContextBuffer, 0x60);
    __osViCurr = viContextBuffer;
    __osViNext = (V *)(viContextBuffer + 0x30);
    D_802670C2 = 1;
    D_80267092 = 1;
    D_802670C4 = 0x80000000;
    D_80267094 = 0x80000000;
    if (osTvType == 0) {
        viModeSelected = (V *)viModePal;
    } else if (osTvType == 2) {
        viModeSelected = (V *)viModeMpal;
    } else {
        viModeSelected = (V *)viModeNtsc;
    }
    __osViNext->unk0 = 0x20;
    __osViNext->unkC = __osViNext->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}
