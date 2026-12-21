#include "common.h"

extern char D_80264620[];
extern void *D_80264828[];

void func_8022EE20(s32 arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        D_80264828[i] = D_80264620 + ((i + arg0) << 5);
    }
}
