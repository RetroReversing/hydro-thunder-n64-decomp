/* The third argument is unused by the callee and only passed through. */
s32 func_801C140C(s32 voice, s32 volume, s32 unused, s32 pan);
s32 setStereoPanVolumes(s32 volume, s32 pan, s32 leftChannel, s32 rightChannel);
extern s32 sVoiceGroupTable[][3];

s32 func_801C1660(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4) {
    s32 level;

    if (arg1 != 0x55E3) if (arg1 != 0x55E4) {
        if (arg1 == 0x55E0) {
        if (arg2 >= 0xBF) {
            sVoiceGroupTable[arg0][1] = func_801C140C(sVoiceGroupTable[arg0][1], 0, arg4, arg2);
            level = arg2 * 2;
            func_801C140C(sVoiceGroupTable[arg0][2], 0, arg4, arg2);
            func_801C140C(sVoiceGroupTable[arg0][0], arg3, arg4, level - 0xFF);
            return 1;
        } else if (arg2 >= 0x7F) {
            level = arg2 * 2;
            func_801C140C(sVoiceGroupTable[arg0][1], -1, arg4, level - 0x7F);
            level = arg2 - 0x7F;
            level *= 2;
            func_801C140C(sVoiceGroupTable[arg0][0], -1, arg4, level);
            setStereoPanVolumes(arg3, level * 2, sVoiceGroupTable[arg0][0], sVoiceGroupTable[arg0][1]);
            func_801C140C(sVoiceGroupTable[arg0][2], 0, arg4, arg2);
        } else if (arg2 >= 0x3F) {
            level = arg2 * 2;
            func_801C140C(sVoiceGroupTable[arg0][2], -1, arg4, level | 1);
            level = arg2 - 0x3F;
            level *= 2;
            func_801C140C(sVoiceGroupTable[arg0][1], -1, arg4, level);
            setStereoPanVolumes(arg3, level * 2, sVoiceGroupTable[arg0][1], sVoiceGroupTable[arg0][2]);
            func_801C140C(sVoiceGroupTable[arg0][0], 0, arg4, arg2);
        } else {
            func_801C140C(sVoiceGroupTable[arg0][2], arg3, arg4, arg2 * 2);
            func_801C140C(sVoiceGroupTable[arg0][0], 0, arg4, arg2);
            func_801C140C(sVoiceGroupTable[arg0][1], 0, arg4, arg2);
        }
        return 1;
        }
        return 0;
    }
    return 1;
}
