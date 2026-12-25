/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 D_802727E8;
extern s32 gChannelVolumeScale;

/* Scales value by gChannelVolumeScale over 10.0 and clamps the result to 0..127. */ s32 scaleToVolume7Bit(s32 value) {
    s32 scaled;
    s32 clamped;

    scaled = (s32) ((f64) ((f32) value * (f32) gChannelVolumeScale) / D_802727E8);
    clamped = scaled & ((s32) ~scaled >> 0x1F);
    if (clamped >= 0x80) {
        clamped = 0x7F;
    }
    return clamped;
}
