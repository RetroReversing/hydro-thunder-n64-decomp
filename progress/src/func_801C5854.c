typedef struct SoundObj {
    s32 flags;
    u8 pad04[0x10];
    u32 sound;
    u8 pad18[0xC];
    u32 param;
    u8 pad28[0x1C];
    s32 kind;
} SoundObj;
extern SoundObj *sSoundSlotTags[];
s32 startSoundEffect(u32, u32, u32, u32, u32);
void releaseSoundSlotTag(s32);
s32 getFadedVolume(void *);

s32 func_801C5854(SoundObj *arg0) {
    u32 i;

    for (i = 0; i < 3; i++) {
        if (sSoundSlotTags[i] == 0) {
            startSoundEffect(arg0->sound, getFadedVolume(arg0), arg0->param, i + 0xB, i + 0x68);
            sSoundSlotTags[i] = arg0;
            return 1;
        }
    }
    if (arg0->flags & 2) {
        for (i = 0; i < 3; i++) {
            if (sSoundSlotTags[i]->kind == 1 && !(sSoundSlotTags[i]->flags & 2)) {
                releaseSoundSlotTag((s32) sSoundSlotTags[i]);
                startSoundEffect(arg0->sound, getFadedVolume(arg0), arg0->param, i + 0xB, i + 0x68);
            sSoundSlotTags[i] = arg0;
            return 1;
            }
        }
    }
    return 0;
}
