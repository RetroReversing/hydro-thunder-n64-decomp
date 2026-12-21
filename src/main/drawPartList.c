#include "common_local_source_657129997223.h"

s32 func_801EA75C(void *, s32);
s32 emitPartEntryDl(void *, s32, s32, s32);

/* Checks the part list header, then draws each of its 0x20-byte entries; returns arg1, or -1 if the header check fails. */ s32 drawPartList(void *partList, s32 arg1, s32 drawParam) {
    volatile u64 scratch;
    s32 unset;
    s32 entry;
    u32 index;
    u32 count;

    if (partList == NULL) {
        return -1;
    }
    if (func_801EA75C((u8 *)partList + 0x2C, arg1) == -1) {
        return -1;
    }
    count = *(u16 *)((u8 *)partList + 4);
    entry = *(s32 *)((u8 *)partList + 0xC);
    index = 0;
    if (count != 0) {
        do {
            emitPartEntryDl(partList, entry, unset, drawParam);
            index++;
            entry += 0x20;
        } while (index < count);
    }
    return arg1;
}
