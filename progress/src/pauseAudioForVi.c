void pauseAudioOutput(void);

/* Called from the video thread; pauses audio output. */
void pauseAudioForVi(void)
{
    pauseAudioOutput();
}
