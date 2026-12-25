/* adapted from similar verified C in func_801C2FB4 in HYDRO THUNDER (matched), with its names changed by decompdecomp */
typedef struct {
    s32 sound;
    f32 volume;
    f32 pitch;
} LineSound;
typedef struct {
    s32 mode;
    s32 unk4;
    LineSound sounds[27];
} LineSoundRecord;
extern const LineSoundRecord D_802691C4[];
extern s32 gLineRecordIndex;
extern s32 gLineRecordFrames;
s32 startSoundEffect(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4);

void func_801C2DC0(s32 arg0) {
    s32 sound;
    s32 play;

    play = 0;
    sound = D_802691C4[gLineRecordIndex].sounds[gLineRecordFrames].sound;
    if (arg0 != 0) {
        play = D_802691C4[gLineRecordIndex].mode == 1;
    } else if (D_802691C4[gLineRecordIndex].mode == 0) {
        play = 1;
    }
    if (play != 0 && (u32) (sound + 2) >= 2) {
        startSoundEffect(sound, D_802691C4[gLineRecordIndex].sounds[gLineRecordFrames].volume * 255.0f, D_802691C4[gLineRecordIndex].sounds[gLineRecordFrames].pitch * 255.0f, 0, 0x7F);
    }
}
