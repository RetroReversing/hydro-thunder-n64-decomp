#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002BB78 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095A08 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern int sBonusObjectTable;
extern int playTrackMarkerCue();
void func_80081614(void *p) ;                                                                                    
extern float gSinCosTable[];
float cosTableLookup(float x) ;                                                     
float sinTableLookup(float x) ;                                                             
extern unsigned char gAudioSeqEnabled;
extern void audioShutdown(void), func_802414F4(void);
/* Runs the audio shutdown and sequence teardown steps if the sequencer is enabled, then clears the enable flag. */ void func_80233AC8(void) { if (gAudioSeqEnabled) { audioShutdown(); func_802414F4(); gAudioSeqEnabled=0; } }
