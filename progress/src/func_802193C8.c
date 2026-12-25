extern struct { s32 unk0; u8 pad[0x34]; } D_8025EB44[];
extern u8 **D_80283170;
extern s16 D_802A6108[][16];
extern s32 D_802A84B4;
extern u8 *D_802B284C;
extern s32 D_802C0FFC;
extern s32 gCourseIndex;
extern s32 D_802CBBF0;
extern s32 D_802D1C8C;

void func_802193C8(s32 arg0) {
    u16 sp0;
    u16 *src;
    u8 *base;
    u16 *pal;
    s32 i;
    s32 j;
    f32 fR;
    f32 fG;
    f32 fB;
    f32 fr;
    f32 fg;
    f32 fb;
    f32 t;

    sp0 = 0xFFFF;
    D_802C0FFC = arg0;
    base = *(u8 **)(*D_80283170 + 0x18);
    D_802B284C = base;
    pal = (u16 *)(base + 0x200);
    src = (u16 *)(base + 0x208);
    if (D_8025EB44[gCourseIndex].unk0 != 0) {
        src = &sp0;
    }
    fR = (f32)(*src >> 11) / 31.0;
    fG = (f32)((*src >> 6) & 0x1F) / 31.0;
    fB = (f32)((*src >> 1) & 0x1F) / 31.0;
    D_802A84B4 = fR * 255.0;
    D_802CBBF0 = fG * 255.0;
    D_802D1C8C = fB * 255.0;
    for (i = 0; i < 16; i++) {
        if (D_802C0FFC > 0) {
            t = (f32)i / 16.0;
        } else {
            t = 0.0f;
        }
        for (j = 0; j < 16; j++) {
            u32 px = pal[j];
            fr = (f32)(px >> 11) / 32.0;
            fg = (f32)((px >> 6) & 0x1F) / 32.0;
            fb = (f32)((px >> 1) & 0x1F) / 32.0;
            fr += (fR - fr) * t;
            fg += (fG - fg) * t;
            fb += (fB - fb) * t;
            D_802A6108[i][j] = ((s32)(fr * 32.0) << 11) | ((s32)(fg * 32.0) << 6) | ((s32)(fb * 32.0) << 1) | 1;
        }
    }
}
