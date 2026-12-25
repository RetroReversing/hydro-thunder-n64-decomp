extern s32 sSceneStepStates[];

/* Marks one scene step as done; the caller's context pointer is unused. */
void markSceneStepDone(void *unused0, s32 step)
{
    sSceneStepStates[step] = 1;
}
