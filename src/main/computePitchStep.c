#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80036EF8 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to computePitchStep in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* Converts a voice's current pitch toward a target note into a 16.16 output step, scaled by the audio output rate. */
extern s32 gNoteUpRatios;
extern s32 gNoteDownRatios;
extern f64 D_80273260;
extern f64 D_80273268;
extern s32 gAudioOutputRate;

/* Converts a voice's current pitch toward a target note into a 16.16 output step, scaled by the audio output rate. */ s32 computePitchStep(s32 targetNote, u32 currentPitch) {
    f32 centsF32;
    f32 centsScaled;
    f32 unusedPitchScaled;
    f64 centsF64;
    f64 centsEqF64;
    s32 centsInt;
    s32 centsEqInt;
    s32 stepInt;
    u32 targetNoteIndex;
    u32 currentNote;
    u32 pitchWord;
    f32 stepFloat;

    pitchWord = currentPitch;
    targetNoteIndex = targetNote & 0xFF;
    if (pitchWord == -1U) {
        pitchWord = 0x40005622;
    }
    currentNote = pitchWord >> 0x18;
    if (targetNoteIndex != currentNote) {
        centsInt = pitchWord & 0xFFFFFF;
        centsF64 = (f64) centsInt;
        if (centsInt < 0) {
            centsF64 += D_80273260;
        }
        centsF32 = (f32) centsF64;
        if (currentNote < targetNoteIndex) {
            centsScaled = centsF32 * *((f32 *)((s8 *)&gNoteUpRatios + ((targetNoteIndex - currentNote) * 4)));
        } else {
            centsScaled = centsF32 * *((f32 *)((s8 *)&gNoteDownRatios + ((currentNote - targetNoteIndex) * 4)));
        }
    } else {
        centsEqInt = pitchWord & 0xFFFFFF;
        centsEqF64 = (f64) centsEqInt;
        if (centsEqInt < 0) {
            centsEqF64 += D_80273268;
        }
        centsScaled = (f32) centsEqF64;
    }
    stepFloat = (centsScaled * 4096.0f) / (f32) gAudioOutputRate;
    stepInt = (u32) stepFloat;
    return stepInt;
}

