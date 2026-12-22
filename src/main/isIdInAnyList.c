#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gIdListCounts[];
extern s32 gIdLists[];

/* Returns 1 if id is present in any of the 16 lists in gIdLists (each list is counted by gIdListCounts), else 0. */ s32 isIdInAnyList(s32 id) {
    s32 listIndex;
    s32 countOffset;
    s32 *listBase;
    s32 *countPtr;
    s32 itemIndex;
    s32 itemCount;
    s32 *itemPtr;
    u8 frame[8];

    listIndex = 0;
    countOffset = 0;
    listBase = gIdLists;
    countPtr = gIdListCounts;
    do {
        itemIndex = 0;
        if (*countPtr > 0) {
            itemCount = *(s32 *) ((u8 *) gIdListCounts + countOffset);
            itemPtr = listBase;
            do {
                itemIndex += 1;
                if (id == *itemPtr) {
                    return 1;
                }
                itemPtr++;
            } while (itemIndex < itemCount);
        }
        countOffset += 4;
        listBase = (s32 *) ((u8 *) listBase + 0x190);
        listIndex += 1;
        countPtr++;
    } while (listIndex < 16);
    return 0;
}

