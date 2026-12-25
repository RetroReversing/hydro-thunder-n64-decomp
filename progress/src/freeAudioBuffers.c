extern void (*audioFree)(void);
/* Frees all audio buffers by calling the audio free hook. */
void freeAudioBuffers(void) { audioFree(); }
