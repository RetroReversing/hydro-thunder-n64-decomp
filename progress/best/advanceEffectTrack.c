s32 advanceEffectTrack(void *arg0) {
    u16 temp_v0;

    temp_v0 = *(u16 *)((s8 *)arg0 + 2) + 1;
    *(u16 *)((s8 *)arg0 + 2) = temp_v0;
    if ((u32)(temp_v0 & 0xFFFF) < *(u16 *)((s8 *)arg0 + 0)) {
        return 0;
    }
    *(u16 *)((s8 *)arg0 + 2) = 1;
    return 1;
}
