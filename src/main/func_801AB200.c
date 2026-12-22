#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
void loadModelTable(void *, s32);

typedef struct {
    void *p;
    s32 pad;
} Entry_801AB200;

extern Entry_801AB200 gModelTable[];

/* Fills gModelTable with 16 consecutive pointers into block, clears block's word at 0x40, and loads the table with loadModelTable. */ void func_801AB200(void *block) {
    void *part = block;
    u32 index = 0;
    s32 tableOff = 0;

    *(s32 *)((char *)block + 0x40) = 0;
    do {
        *(void **)((char *)gModelTable + tableOff) = part;
        part = (char *)part + 4;
        index++;
        tableOff += 8;
    } while (index < 0x10);
    loadModelTable(gModelTable, 0);
}

