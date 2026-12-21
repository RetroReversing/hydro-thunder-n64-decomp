#include "common.h"

/* identical to func_80036470 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioVoiceIsActive in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern unsigned char *audioVoiceTable;
int audioVoiceIsActive(int arg0) { return audioVoiceTable[arg0 * 0x68] != 0; }
