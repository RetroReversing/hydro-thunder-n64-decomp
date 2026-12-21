extern char D_8025EB30[];

f32 func_80208898(s32 arg0, s32 arg1, u32 arg2) {
    u32 idx = arg2;
    u32 base;

    if (idx >= 5) {
        idx = 4;
    }
    base = arg0 * 0x38 + (u32)D_8025EB30;
    return *(f32 *)(base + idx * 4) + 4.0f;
}
