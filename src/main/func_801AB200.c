#include "common_local_source_657129996316.h"

void loadModelTable(void *, s32);

typedef struct {
    void *p;
    s32 pad;
} Entry_801AB200;

extern Entry_801AB200 D_8025618C[];

void func_801AB200(void *arg0) {
    void *cur = arg0;
    u32 i = 0;
    s32 off = 0;

    *(s32 *)((char *)arg0 + 0x40) = 0;
    do {
        *(void **)((char *)D_8025618C + off) = cur;
        cur = (char *)cur + 4;
        i++;
        off += 8;
    } while (i < 0x10);
    loadModelTable(D_8025618C, 0);
}
