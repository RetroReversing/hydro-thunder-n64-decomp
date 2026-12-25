/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setupAudioStream(void *); /* matched callee */
/* Builds the audio stream described by streamParams; a thin entry point that forwards to setupAudioStream. */ void beginAudioStreamSetup(void *streamParams) {
    setupAudioStream(streamParams);
}
