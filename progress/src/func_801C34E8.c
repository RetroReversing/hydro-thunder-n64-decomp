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
extern LineSoundRecord D_8026925C[];
extern s32 gLineRecordIndex;
extern s32 gLineRecordValue;
s32 startSoundEffect(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4);
s32 stopSoundSlotsByTag(s32 tag);

void func_801C34E8(s32 unused, s32 arg1, s32 arg2) {
    s32 sound;
    s32 next;

    if (arg2 != arg1) {
        next = gLineRecordValue + 1;
        if (next < D_8026925C[gLineRecordIndex].count) {
            gLineRecordValue = next;
            sound = D_8026925C[gLineRecordIndex].sounds[gLineRecordValue].sound;
            if (sound != -2) {
                startSoundEffect(sound, D_8026925C[gLineRecordIndex].sounds[gLineRecordValue].volume * 255.0f, D_8026925C[gLineRecordIndex].sounds[gLineRecordValue].pitch * 255.0f, 1, 0x7E);
            } else {
                stopSoundSlotsByTag(1);
            }
        }
    } else {
        next = gLineRecordValue - 1;
        if (next >= 0) {
            gLineRecordValue = next;
            sound = D_8026925C[gLineRecordIndex].sounds[gLineRecordValue].sound;
            if (sound != -2) {
                startSoundEffect(sound, D_8026925C[gLineRecordIndex].sounds[gLineRecordValue].volume * 255.0f, D_8026925C[gLineRecordIndex].sounds[gLineRecordValue].pitch * 255.0f, 1, 0x7E);
            } else {
                stopSoundSlotsByTag(1);
            }
        }
    }
}
