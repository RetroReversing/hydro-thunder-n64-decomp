#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern void registerWorkerEntry(s32, void *, s32);
/* Registers a worker from a record: the first u16 is the flag count and the data block starts 4 bytes in. */
void registerWorkerFromRecord(s32 workerId, u16 *record) { registerWorkerEntry(workerId & 0xffff, record + 2, *record); }
