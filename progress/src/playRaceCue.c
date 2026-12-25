s32 startSoundEffect(s32, s32, s32, s32, s32);

/* Plays race cue sound 0x40000016 when variant is nonzero, otherwise 0x40000017, at full volume. */ void playRaceCue(s32 variant) {
    if (variant != 0) {
        startSoundEffect(0x40000016, 0xFF, 0x32, 0, 0x7F);
    } else {
        startSoundEffect(0x40000017, 0xFF, 0x32, 0, 0x7F);
    }
}
