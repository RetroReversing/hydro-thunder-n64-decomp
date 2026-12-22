#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern char sStubTagData[];

typedef struct { char s[12]; } S12;

/* Stub that copies a 12-byte tag from sStubTagData into a local and returns 0; it has no other effect. */ s32 func_801B8930(void) {
    s32 pad[4];
    S12 tag;

    tag = *(S12 *)sStubTagData;
    return 0;
}
