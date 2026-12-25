extern s32 gSceneStepCursor;
extern s32 gSceneStepIndex;

/* Resets the scene step cursor and index; returns 1 so the caller treats the step as finished. */
s32 resetSceneStepCursor(void)
{
    gSceneStepIndex = -1;
    gSceneStepCursor = 0;
    return 1;
}
