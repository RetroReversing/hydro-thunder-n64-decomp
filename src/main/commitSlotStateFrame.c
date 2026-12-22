#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern char sSlotSnapshots[];
extern char D_8027A6E4[];
extern char D_8027A6E8[];
extern char D_8027A6EC[];
extern char D_8027A6F0[];
extern char D_8027A6F4[];
extern char D_8027A6F8[];
extern char sSlotRecordTable[];
extern char D_802CB094[];
extern char D_802CB098[];
extern char D_802CB09C[];
extern char D_802CB0A0[];
extern char D_802CB0A4[];
extern char gButtonLatchBits[];

/* Copies the four slot records for this frame into the previous-frame table and updates the two slot bitmask words from the old and new flags. Inferred from the body; the caller is not yet read. */ void commitSlotStateFrame(void) {
    char *var_a2;
    char *var_a3;
    char *var_t0;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_t1;

    var_t1 = 0;
    var_a2 = gButtonLatchBits;
    var_t0 = gButtonLatchBits - 8;
    var_a3 = gButtonLatchBits - 4;
    var_a1 = 0;
    do {
        var_t1 += 1;
        *(f32 *)(sSlotRecordTable + var_a1) = *(f32 *)(sSlotSnapshots + var_a1);
        *(f32 *)(D_802CB094 + var_a1) = *(f32 *)(D_8027A6E4 + var_a1);
        *(f32 *)(D_802CB098 + var_a1) = *(f32 *)(D_8027A6E8 + var_a1);
        *(f32 *)(D_802CB09C + var_a1) = *(f32 *)(D_8027A6EC + var_a1);
        *(f32 *)(D_802CB0A0 + var_a1) = *(f32 *)(D_8027A6F0 + var_a1);
        *(f32 *)(D_802CB0A4 + var_a1) = *(f32 *)(D_8027A6F4 + var_a1);
        temp_a0 = *(s32 *)(D_8027A6F8 + var_a1);
        *(s32 *)var_t0 = temp_a0;
        var_a1 += 0x24;
        *(s32 *)var_a3 |= *(s32 *)var_a2 & temp_a0;
        temp_v1 = *(s32 *)var_t0;
        var_t0 += 0x24;
        var_a3 += 0x24;
        *(s32 *)var_a2 |= ~temp_v1;
        var_a2 += 0x24;
    } while (var_t1 < 4);
}

