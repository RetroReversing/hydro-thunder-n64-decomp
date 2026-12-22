#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { unsigned char b[12]; } T12;
extern char gSlotCodeChar0[];
extern char gSlotCodeChar1[];
extern char gSlotLabelTemplate[];

/* Builds a slot's 12-byte label: the template, the slot's two code characters, and a two-digit number. */ void buildSlotLabel(void *label, s32 slot, s32 unused, u32 number) {
    s32 recordOffset;
    u32 tens;

    *(T12 *)label = *(T12 *)gSlotLabelTemplate;
    recordOffset = slot * 0x38;
    *((u8 *)label + 1) = (u8) gSlotCodeChar0[recordOffset];
    tens = number / 10;
    *((s8 *)label + 7) = (s8) (tens + 0x30);
    *((s8 *)label + 8) = (s8) ((number - tens * 10) + 0x30);
    *((u8 *)label + 9) = (u8) gSlotCodeChar1[recordOffset];
}
