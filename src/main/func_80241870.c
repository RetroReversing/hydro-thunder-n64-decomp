#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void (*audioAllocFn)(void *, int);
/* Releases an audio block by calling the audio alloc hook with size 0. */
void func_80241870(void *block) { audioAllocFn(block, 0); }
