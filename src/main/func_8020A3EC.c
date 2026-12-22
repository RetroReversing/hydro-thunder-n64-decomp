#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
u64 osGetTime();
extern u32 frameTimestamp;

/* Stores the current OS time (64-bit) in frameTimestamp; called once per gameplay frame. */ void func_8020A3EC(void) {
    *(u64 *) &frameTimestamp = osGetTime();
}
