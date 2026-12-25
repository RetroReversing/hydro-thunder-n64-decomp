extern void (*audioAllocFn)(void *, int);
/* Releases an audio block by calling the audio alloc hook with size 0. */
void releaseAudioBlock(void *block) { audioAllocFn(block, 0); }
