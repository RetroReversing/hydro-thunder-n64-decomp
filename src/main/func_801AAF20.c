#include "common.h"

/* identical to func_801AB75C (matched), with its names changed by decompdecomp */
s32 loadNamedModel(void *);

void func_801AAF20(void *arg0, s32 arg1) {
    s32 temp_v0;

    *(s32 *)((s8 *)arg0 + 0) = loadNamedModel("G_FGLOWRDHA");
    temp_v0 = loadNamedModel("G_FGLOWBLHA\0>\xcc\xcc\xcd?L\xcc\xcd?L\xcc\xcd?L\xcc\xcd>\xcc\xcc\xcd\0\0\0\0\0\0\0\0>\xcc\xcc\xcd?L\xcc\xcd?L\xcc\xcd?L\xcc\xcd>\xcc\xcc\xcd");
    *(s8 *)((s8 *)arg0 + 8) = (s8) arg1;
    *(s32 *)((s8 *)arg0 + 4) = temp_v0;
    *(s8 *)((s8 *)arg0 + 9) = (s8) (arg1 + 0xC);
}
