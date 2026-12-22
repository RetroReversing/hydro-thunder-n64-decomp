#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void *sEntryTypes34To39[];
extern void *sEntryType32;
extern void *sAlarmEmitter;
extern s32 func_801BE810;

/* Registers an entry in its type's slot: type 0x32 becomes the sEntryType32 entry (with a callback set to func_801BE810), type 0x33 becomes sAlarmEmitter, and types 0x34-0x39 fill sEntryTypes34To39. Returns 0. */ s32 registerTypedEntry(void *entry) {
    s32 typeCode;
    s32 typeId;

    typeCode = *(u16 *)((u8 *)entry + 0xA);
    typeId = typeCode & 0xFFFF;
    if (typeId == 0x32) {
        sEntryType32 = entry;
        *(void **)((u8 *)entry + 0xA8) = &func_801BE810;
    } else if (typeId == 0x33) {
        sAlarmEmitter = entry;
    } else if ((u32)(typeCode - 0x34) < 6U) {
        sEntryTypes34To39[typeId] = entry;
    }
    return 0;
}

