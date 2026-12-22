#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void func_8022FCD4();
s32 flushEntryTable();
extern s32 D_80257F10[];
extern s32 D_80257F14[];
extern char D_80257F18[];
extern s32 D_8027B2D0;

/* Runs the callback of every pending 12-byte record (last to first) and clears its flag; then runs the follow-up flush if D_8027B2D0 is set. */
void flushCallbackRecords(void) {
    s32 (*temp_v0_2)();
    char *flagPtr;
    s32 temp_v0;
    s32 temp_v1;
    s32 recordIndex;
    s32 recordOffset;

    recordIndex = 0;
    if ((D_80257F10[0] != 0) || (D_80257F14[0] != 0)) {
        loop_1: {
loop_2:
            recordIndex += 1;
            temp_v1 = recordIndex * 0xC;
            if (*(s32 *)((s8 *)D_80257F10 + temp_v1) != 0) {
                goto loop_2;
            }
        } if (*(s32 *)((s8 *)D_80257F14 + temp_v1) != 0) goto loop_1;
    }
    recordIndex = recordIndex - 1;
    if (recordIndex >= 0) {
        temp_v0 = recordIndex * 0xC;
        flagPtr = temp_v0 + D_80257F18;
        recordOffset = temp_v0;
        loop_0: {
            if (*(s32 *)flagPtr != 0) {
                temp_v0_2 = *(s32 *)((s8 *)D_80257F14 + recordOffset);
                if (temp_v0_2 != NULL) {
                    temp_v0_2();
                }
                *(s32 *)flagPtr = 0;
            }
            flagPtr -= 0xC;
            recordIndex -= 1;
            recordOffset -= 0xC;
        } if (recordIndex >= 0) { goto loop_0; }
    }
    if (D_8027B2D0 != 0) {
        flushEntryTable();
        func_8022FCD4();
    }
    D_8027B2D0 = 0;
}

