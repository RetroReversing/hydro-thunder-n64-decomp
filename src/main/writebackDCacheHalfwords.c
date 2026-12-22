#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to writebackDCacheHalfwords in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 osWritebackDCache();
/* Writes back the data cache for a buffer sized in 16-bit units (byte length = count * 2). */ void writebackDCacheHalfwords(s32 a, s32 b) { osWritebackDCache(a,b*2); }
s32 setStartupFlag();
void raiseStartupFlag(void) ;                    
s32 rspSetPcIfHalted(s32);
void resetRspProgramCounter(void) ;                       
f64 libmAcos(f64);
f32 acosf(f32 a) ;                                
