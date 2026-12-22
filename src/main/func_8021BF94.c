#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern char gAuxRecordTable[];
extern char gAuxWordTable[];

/* Clears the first byte of each of 80 aux records and the matching word in the aux word table. */ void func_8021BF94(void) {
    u32 entry = 0;
    s32 wordOffset = 0;
    s32 recordOffset = 0;

    for (entry = 0; entry < 0x50; entry++) {
        *(gAuxRecordTable + recordOffset) = 0;
        *(s32 *)(gAuxWordTable + wordOffset) = 0;
        wordOffset += 0x30;
        recordOffset += 0x48;
    }
}
