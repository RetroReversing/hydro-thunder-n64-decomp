#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
extern void resetEntryCursor(void);
extern char sEntryTable[];
extern void *sNamedEntryTableEnd;
extern int sSegmentEnd;

/* Index 0 resets the entry cursor; otherwise points the cursor past entry arg0 of sEntryTable and sets sSegmentEnd to its start plus length. */ void setEntryCursor(int arg0) {
    if (arg0 == 0) {
        resetEntryCursor();
        return;
    }
    {
        char *entry = sEntryTable + arg0 * 0x24;
        int startValue = *(int *)(entry + 0x18);
        int lengthValue = *(int *)(entry + 0x1C);
        sNamedEntryTableEnd = entry + 0x24;
        sSegmentEnd = startValue + lengthValue;
    }
}

