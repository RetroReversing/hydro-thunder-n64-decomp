#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
s32 scaleVolumeLevel();
s32 setVoiceVolumeLocked();
extern char gPanGainTable[];

/* Sets the left and right channel volumes for a sound: each side's gain comes from
   gPanGainTable at its pan index (left uses the mirrored index), scaled by volume and clamped to 0..127. */
s32 setStereoPanVolumes(s32 volume, s32 pan, s32 leftChannel, s32 rightChannel) {
    f32 gain;
    s32 scaled;
    s32 level;

    scaled = (s32) ((f32) (s32) (*(f32 *)(gPanGainTable + ((0xFF - pan) * 4)) * (f32) volume) * 0.65f);
    level = scaled & ((s32) ~scaled >> 0x1F);
    if (level >= 0x80) {
        level = 0x7F;
    }
    setVoiceVolumeLocked(leftChannel, scaleVolumeLevel(level) & 0xFF);
    gain = *(f32 *)((pan * 4) + gPanGainTable);
    level = (s32) ((f32) (s32) (gain * (f32) volume) * 0.65f);
    scaled = level & ((s32) ~level >> 0x1F);
    if (scaled >= 0x80) {
        scaled = 0x7F;
    }
    setVoiceVolumeLocked(rightChannel, scaleVolumeLevel(scaled) & 0xFF);
    return 0;
}
