#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80036470 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioVoiceIsActive in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern unsigned char *gAudioVoiceTable;
/* Returns nonzero when the audio voice at voiceIndex is in use (its table entry is nonzero). */ int audioVoiceIsActive(int voiceIndex) { return gAudioVoiceTable[voiceIndex * 0x68] != 0; }
