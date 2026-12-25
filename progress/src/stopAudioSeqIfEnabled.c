/* identical to func_8002BB78 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095A08 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern int sBonusObjectTable;
extern int playTrackMarkerCue();
void func_80081614(void *p) { if (*(int *)((char *)p+0x60) & 0x1000) playTrackMarkerCue(p,sBonusObjectTable,0); }
extern float gSinCosTable[];
float cosTableLookup(float x) { return gSinCosTable[(int)(x * 651.8986f) & 0xfff]; }
float sinTableLookup(float x) { return gSinCosTable[((int)(x * 651.8986f)-0x400) & 0xfff]; }
extern unsigned char gAudioSeqEnabled;
extern void stopWorkerThread(void), noOpAudioSeqHook(void);
/* Stops the audio worker thread and runs the sequence shutdown step if the sequencer is enabled, then clears the enable flag. */ void stopAudioSeqIfEnabled(void) { if (gAudioSeqEnabled) { stopWorkerThread(); noOpAudioSeqHook(); gAudioSeqEnabled=0; } }
