s32 func_802097E8(u32, u32, u32);

void convertPalette(u32 *arg0, s16 *arg1, s32 arg2) {
    s32 i;
    u32 color;
    u32 g;

    for (i = 0; i < arg2; i++) {
        color = arg0[i];
        g = (color >> 19) & 0x1F;
        arg1[i] = func_802097E8((color >> 11) & 0x1F, g, color >> 27) | 1;
    }
}
