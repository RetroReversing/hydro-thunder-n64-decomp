/* identical to func_80036904 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C644 in TWINE (local match library) (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif
extern s32 gAudioVoiceTable;
/* Clears the active flag of one gAudioVoiceTable entry (0x68 bytes each). */ void clearAudioVoiceActive(s32 voiceIndex) {
    M2C_FIELD(((voiceIndex * 0x68) + gAudioVoiceTable), s8 *, 0) = 0;
}
