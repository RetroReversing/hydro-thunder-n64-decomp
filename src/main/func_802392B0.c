#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 gAudioVoiceTable;
/* Deactivates the audio voice at index voice if it is active, and sets its field61 to 1. */
void func_802392B0(s32 voice) {
    if ((u8)((AudioVoiceEntry *)gAudioVoiceTable)[voice].active != 0) {
        ((AudioVoiceEntry *)gAudioVoiceTable)[voice].active = 0;
        ((AudioVoiceEntry *)gAudioVoiceTable)[voice].field61 = 1;
    }
}
