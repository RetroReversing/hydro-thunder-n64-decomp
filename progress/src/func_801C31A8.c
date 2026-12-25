typedef struct {
    s32 sound;
    f32 volume;
    f32 pitch;
} LineSound;
typedef struct {
    s32 mode;
    s32 count;
    LineSound sounds[27];
} LineSoundRecord;
extern LineSoundRecord D_802691C4[];
extern s32 gLineRecordIndex;
extern s32 gLineRecordFrames;
extern s32 D_80256CB0;
s32 startSoundEffect(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4);
s32 stopSoundSlotsByTag(s32 tag);

void func_801C31A8(s32 unused, s32 arg1, s32 arg2) {
    s32 sound;
    s32 next;

    if (arg2 != arg1) {
        next = gLineRecordFrames + 1;
        if (next < D_802691C4[gLineRecordIndex].count) {
            sound = D_802691C4[gLineRecordIndex].sounds[next].sound;
            gLineRecordFrames = next;
            if (sound != -2) {
                D_80256CB0 = 1;
                startSoundEffect(sound, D_802691C4[gLineRecordIndex].sounds[gLineRecordFrames].volume * 255.0f, D_802691C4[gLineRecordIndex].sounds[gLineRecordFrames].pitch * 255.0f, 0, 0x7F);
                D_80256CB0 = 0;
            } else {
                stopSoundSlotsByTag(0);
            }
        }
    } else {
        next = gLineRecordFrames - 1;
        if (next >= 0) {
            sound = D_802691C4[gLineRecordIndex].sounds[next].sound;
            gLineRecordFrames = next;
            if (sound != -2) {
                startSoundEffect(sound, D_802691C4[gLineRecordIndex].sounds[gLineRecordFrames].volume * 255.0f, D_802691C4[gLineRecordIndex].sounds[gLineRecordFrames].pitch * 255.0f, 0, 0x7F);
            } else {
                stopSoundSlotsByTag(0);
            }
        }
    }
}
