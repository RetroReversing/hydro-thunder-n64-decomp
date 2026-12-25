s32 advanceEffectTrack(void *arg0) {
    if (++*(u16 *)((s8 *)arg0 + 2) >= *(u16 *)((s8 *)arg0 + 0)) { *(u16 *)((s8 *)arg0 + 2) = 1; return 1; }
    return 0;
}
