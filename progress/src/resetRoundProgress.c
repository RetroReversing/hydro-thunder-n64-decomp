void clearPoolLimit(void);
void setFadeLevel(f32 a);
extern s32 sSlotResetPending;

/* Clears the round-progress flag and the track-limit state, then zeroes the float timer at 0.0. */ void resetRoundProgress(void) {
    clearPoolLimit();
    if (sSlotResetPending != 0) {
        sSlotResetPending = 0;
    }
    setFadeLevel(0.0f);
}
