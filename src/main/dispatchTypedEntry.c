#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 func_801B1D48(s32, void *, s32, s32);

/* Maps the entry's type code to a category (0x41, 0x42 or 0x44) and a level 1-4, then calls func_801B1D48 with them. Types with no mapping keep defaultLevel and an undefined category. */ s32 dispatchTypedEntry(void *entry, s32 param, s32 defaultLevel) {
    s32 category;
    s32 level;
    u16 typeCode;

    level = defaultLevel;
    typeCode = *(u16 *)((u8 *)entry + 0xA);
    switch (typeCode) {
    case 1:
        category = 0x41;
        level = 1;
        break;
    case 2:
        category = 0x41;
        level = 2;
        break;
    case 3:
        category = 0x41;
        level = 3;
        break;
    case 19:
        category = 0x41;
        level = 4;
        break;
    case 4:
        category = 0x42;
        level = 1;
        break;
    case 5:
        category = 0x42;
        level = 2;
        break;
    case 6:
        category = 0x42;
        level = 3;
        break;
    case 20:
        category = 0x42;
        level = 4;
        break;
    case 7:
        category = 0x44;
        level = 1;
        break;
    case 8:
        category = 0x44;
        level = 2;
        break;
    case 9:
        category = 0x44;
        level = 3;
        break;
    case 21:
        category = 0x44;
        level = 4;
        break;
    }
    func_801B1D48(category, entry, level, param);
    return 0;
}

