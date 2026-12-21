s32 func_801C37D8();
s32 func_801C38E0();
s32 func_801E3360(f32, s32);
f32 func_801E348C();
s32 setRaceStatusFlags();
s32 func_801E8EC8(f32, s32, u8, u8, u8, u32);
s32 func_80228150();
extern s32 D_80258B94;
extern s32 gMenuResult;
extern s32 gHudPhase;
extern char gHighScoreName0[];
extern char gHighScoreName1[];
extern char gHighScoreName2[];
extern s32 D_802BF5DC;
extern s32 gCourseIndex;

void func_801E5C60(void *arg0) {
    s32 var_a0;
    s32 var_a1;
    f32 temp_fs0;
    s32 temp_s0;
    s32 temp_v1;

    temp_fs0 = func_801E348C(gCourseIndex);
    temp_v1 = gCourseIndex * 0x50;
    func_801E8EC8(temp_fs0, gCourseIndex, gHighScoreName0[temp_v1], gHighScoreName1[temp_v1], gHighScoreName2[temp_v1], (u32) ~func_801E3360(*(f32 *)((s8 *)arg0 + 0x24), gCourseIndex) >> 0x1F);
    setRaceStatusFlags(0, 0xFC70);
    temp_s0 = *(s32 *)((s8 *)arg0 + 0x14);
    gHudPhase = 0;
    if (gMenuResult == 1) {
        func_80228150(gCourseIndex, temp_s0);
    }
    if (temp_s0 != 1) {
        var_a0 = 0;
    } else {
        D_80258B94 = *(u16 *)((s8 *)arg0 + 4) + 1;
        setRaceStatusFlags(1, 0x80);
        var_a0 = 1;
    }
    func_801C37D8(var_a0);
    if (*(f32 *)((s8 *)arg0 + 0x24) < temp_fs0) {
        var_a1 = 1;
    
    func_801C38E0(temp_s0, var_a1);} else {
        var_a1 = 0;
    
    func_801C38E0(temp_s0, var_a1);}
    D_802BF5DC = 0;
}
