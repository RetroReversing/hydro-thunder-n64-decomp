typedef struct {
    u8 pad0[4];
    u16 id;
    u8 pad6[0xE];
    s32 unk14;
    u8 pad18[0xC];
    f32 time;
} RaceState;
void playRaceCue(s32 variant);
void restartStateSound(s32 stateBase, s32 alternate);
u32 findHighScoreSlot(f32 time, s32 trackIndex);
f32 getHighScoreTime(s32 index);
void setRaceStatusFlags(s32 set, s32 mask);
void setResultRecord(f32 time, u8 nameIndex, u8 position, u8 flags, s32 extra);
void func_80228150(s32, s32);
extern s32 D_80258B94;
extern s32 gMenuResult;
extern f32 gHudPhase;
extern u8 gHighScoreName0[];
extern u8 gHighScoreName1[];
extern u8 gHighScoreName2[];
extern s32 D_802BF5DC;
extern s32 gCourseIndex;

void func_801E5C60(RaceState *arg0, s32 arg1) {
    f32 best;
    s32 state;

    best = getHighScoreTime(gCourseIndex);
    setResultRecord(best, gHighScoreName0[gCourseIndex * 0x50], gHighScoreName1[gCourseIndex * 0x50], gHighScoreName2[gCourseIndex * 0x50], (s32) findHighScoreSlot(arg0->time, gCourseIndex) >= 0);
    setRaceStatusFlags(0, 0xFC70);
    state = arg0->unk14;
    gHudPhase = 0;
    if (gMenuResult == 1) {
        func_80228150(gCourseIndex, state);
    }
    if (state == 1) {
        D_80258B94 = arg0->id + 1;
        setRaceStatusFlags(1, 0x80);
        playRaceCue(1);
    } else {
        playRaceCue(0);
    }
    if (arg0->time < best) {
        restartStateSound(state, 1);
    } else {
        restartStateSound(state, 0);
    }
    D_802BF5DC = 0;
}
