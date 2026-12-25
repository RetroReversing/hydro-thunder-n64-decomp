extern f32 gHighScoreTime;

/* Returns the time field of the high score record at index; records are 0x14 bytes apart. */ f32 getHighScoreTime(s32 index) {
    return *(&gHighScoreTime + index * 0x14);
}
