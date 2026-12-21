extern s32 D_8025EB44;
extern f64 D_80270780;
extern f64 D_80270788;
extern f64 D_80270790;
extern f64 D_80270798;
extern f64 D_802707A0;
extern void **D_80283170;
extern s16 D_802A6108[];
extern s32 D_802A84B4;
extern s32 D_802B284C;
extern s32 D_802C0FFC;
extern s32 gCourseIndex;
extern s32 D_802CBBF0;
extern s32 D_802D1C8C;

void func_802193C8(s32 arg0) {
    u16 sp0;
    u16 *src;
    s16 *dst;
    u16 *srow;
    s16 *drow;
    u8 *base;
    s32 t0;
    s32 a3;
    s32 px;
    s32 r;
    s32 g;
    s32 b;
    s32 outR;
    s32 outG;
    s32 outB;
    f64 rd;
    f64 gd;
    f64 bd;
    f64 kinv;
    f64 kadd;
    f32 fR;
    f32 fG;
    f32 fB;
    f32 fr;
    f32 fg;
    f32 fb;
    f32 fa0;

    sp0 = 0xFFFF;
    D_802C0FFC = arg0;
    base = (u8 *)*(s32 *)((u8 *)*D_80283170 + 0x18);
    D_802B284C = (s32)base;
    src = (u16 *)(base + 0x208);
    if (*(s32 *)((u8 *)&D_8025EB44 + gCourseIndex * 0x38) != 0) {
        src = &sp0;
    }
    kinv = D_80270790;
    kadd = D_80270798;
    px = *src;
    fR = (f32)((f64)(f32)(px >> 11) / D_80270780);
    fG = (f32)((f64)(f32)((px >> 6) & 0x1F) / D_80270780);
    fB = (f32)((f64)(f32)((px >> 1) & 0x1F) / D_80270780);
    D_802A84B4 = (s32)((f64)fR * D_80270788);
    D_802CBBF0 = (s32)((f64)fG * D_80270788);
    D_802D1C8C = (s32)((f64)fB * D_80270788);
    t0 = 0;
    drow = D_802A6108;
    do {
        if (arg0 > 0) {
            fa0 = (f32)((f64)(f32)t0 / kinv);
        } else {
            fa0 = 0.0f;
        }
        a3 = 0;
        srow = (u16 *)(base + 0x200);
        dst = drow;
        do {
            px = *srow;
            r = px >> 11;
            rd = (f64)r;
            if (r < 0) {
                rd += kadd;
            }
            fr = (f32)((f64)(f32)rd / D_802707A0);
            g = (px >> 6) & 0x1F;
            gd = (f64)g;
            if (g < 0) {
                gd += kadd;
            }
            fg = (f32)((f64)(f32)gd / D_802707A0);
            b = (px >> 1) & 0x1F;
            bd = (f64)b;
            if (b < 0) {
                bd += kadd;
            }
            fb = (f32)((f64)(f32)bd / D_802707A0);
            outR = (s32)((f64)(fr + ((fR - fr) * fa0)) * D_802707A0);
            outG = (s32)((f64)(fg + ((fG - fg) * fa0)) * D_802707A0);
            outB = (s32)((f64)(fb + ((fB - fb) * fa0)) * D_802707A0);
            *dst = (outR << 11) | (outG << 6) | (outB << 1) | 1;
            srow++;
            dst++;
            a3++;
        } while (a3 < 0x10);
        t0++;
        drow += 0x10;
    } while (t0 < 0x10);
}
