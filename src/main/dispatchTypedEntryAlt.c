#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 func_801B1D48(s32, void *, s32, s32);

/* Maps the entry's type code (10-24) to a category (0x88, 0x90 or 0xA0) and a level 1-4, then calls func_801B1D48 with them. Types with no mapping keep defaultLevel and an undefined category. */ s32 dispatchTypedEntryAlt(void *entry, s32 param, s32 defaultLevel) {
    s32 category;
    s32 level;
    u16 typeCode;

    level = defaultLevel;
    typeCode = *(u16 *)((u8 *)entry + 0xA);
    switch (typeCode) {
    case 10:
        category = 0x88;
        level = 1;
        break;
    case 11:
        category = 0x88;
        level = 2;
        break;
    case 12:
        category = 0x88;
        level = 3;
        break;
    case 22:
        category = 0x88;
        level = 4;
        break;
    case 13:
        category = 0x90;
        level = 1;
        break;
    case 14:
        category = 0x90;
        level = 2;
        break;
    case 15:
        category = 0x90;
        level = 3;
        break;
    case 23:
        category = 0x90;
        level = 4;
        break;
    case 16:
        category = 0xA0;
        level = 1;
        break;
    case 17:
        category = 0xA0;
        level = 2;
        break;
    case 18:
        category = 0xA0;
        level = 3;
        break;
    case 24:
        category = 0xA0;
        level = 4;
        break;
    }
    func_801B1D48(category, entry, level, param);
    return 0;
}

