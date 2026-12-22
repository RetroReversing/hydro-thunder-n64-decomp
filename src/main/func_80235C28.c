#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_800331C8 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D058 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u32 D_800CF550;
s32 randomU16Next(void) ;                                                                                             
s32 updateActorTrackingState(void *, s32);
void func_800861F8(void *arg0) ;                                                                                                 
s32 randomIntBelow(s32);
s32 playDistanceSound(u32,s32,s32);
extern u16 D_800CE774[];
void func_80085454(void) ;                                                           
s32 workerLockAcquire(void); s32 releaseWorkerBlock(void); s32 workerLockRelease(void); extern u8 gAudioSeqEnabled;
/* Releases the worker block under the worker lock, but only when audio sequencing is enabled. */ void func_80235C28(void) { if(gAudioSeqEnabled) { workerLockAcquire(); releaseWorkerBlock(); workerLockRelease(); } }
