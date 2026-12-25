extern s32 gAudioVoiceTable;
/* Deactivates the audio voice at index voice if it is active, and sets its field61 to 1. */
void deactivateAudioVoice(s32 voice) {
    if ((u8)((AudioVoiceEntry *)gAudioVoiceTable)[voice].active != 0) {
        ((AudioVoiceEntry *)gAudioVoiceTable)[voice].active = 0;
        ((AudioVoiceEntry *)gAudioVoiceTable)[voice].field61 = 1;
    }
}
