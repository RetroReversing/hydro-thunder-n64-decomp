extern f32 gSineTable[];
extern s32 gSineIndex;
extern f64 D_802687F0;
extern s32 scaleVec2(f32 *, void *, f32);
extern s32 setMatrixFromAngles(void *, u16, s32, u16);
extern s32 func_802217C0(void *, s32);

#define TBL(o) (*(f32 *)((u8 *)gSineTable + (o)))

void updateKite(void *arg0) {
    f32 sp[16];
    void *s0;
    u32 s2;
    s32 a3;
    s32 t0;
    u32 i;
    u8 *p;
    u8 *tb;
    u16 *dst;
    f32 t1;
    f32 t2;
    f32 t3;

    s0 = *(void **)((u8 *)arg0 + 0x10);
    s2 = (u32)(gSineIndex + *(u16 *)((u8 *)s0 + 0x1A)) << 9;
    t1 = *(f32 *)((u8 *)s0 + 0xC) + TBL((s2 >> 2) & 0x3F80) * 75.0f;
    *(f32 *)((u8 *)arg0 + 0x28) = t1;
    *(f32 *)((u8 *)arg0 + 0x28) = t1 + TBL(((s32)((gSineIndex * 0x1A4) + 0x4000) >> 2) & 0x3FFC) * 15.0f;
    scaleVec2(sp, s0, -TBL(((s2 + 0x4000) >> 2) & 0x3F80));
    t2 = -TBL((gSineIndex << 9) & 0x3E00) * 7.0f;
    *(f32 *)((u8 *)arg0 + 0x24) = (sp[0] + *(f32 *)((u8 *)s0 + 8)) + t2;
    a3 = -(s32)s2;
    *(f32 *)((u8 *)arg0 + 0x2C) = (sp[1] + *(f32 *)((u8 *)s0 + 0x10)) - t2;
    t3 = TBL((a3 >> 2) & 0x3FFC) * 4550.0f;
    *(u16 *)((u8 *)s0 + 0x14) = (u16)(u32)t3;
    i = 0;
    if (*(u16 *)((u8 *)s0 + 0x18) != 0) {
        tb = (u8 *)gSineTable;
        p = (u8 *)s0;
        do {
            a3 += 0x2710;
            t3 = *(f32 *)(tb + ((a3 >> 2) & 0x3FFC)) * 4550.0f;
            dst = (u16 *)(p + 0x1C);
            if (!(t3 >= 2147483648.0f)) {
                *dst = (u16)(u32)t3;
            } else {
                *dst = (u16)((u32)(t3 - 2147483648.0f) | 0x80000000);
            }
            i += 1;
            p += 2;
        } while (i < (u16)*(u16 *)((u8 *)s0 + 0x18));
    }
    a3 = -(s32)s2;
    t0 = (s32)((f64)(TBL(((gSineIndex * 0xAF) + 0x4000) >> 2 & 0x3FFC) * -1500.0f) + D_802687F0);
    i = 0;
    if (*(u16 *)((u8 *)s0 + 0x18) != 0) {
        tb = (u8 *)gSineTable;
        p = (u8 *)s0;
        do {
            a3 += t0;
            t3 = *(f32 *)(tb + ((a3 >> 2) & 0x3FFC)) * 5461.0f;
            dst = (u16 *)(p + 0x30);
            if (!(t3 >= 2147483648.0f)) {
                *dst = (u16)(u32)t3;
            } else {
                *dst = (u16)((u32)(t3 - 2147483648.0f) | 0x80000000);
            }
            i += 1;
            p += 2;
        } while (i < (u16)*(u16 *)((u8 *)s0 + 0x18));
    }
    setMatrixFromAngles((u8 *)arg0 + 0x24, *(u16 *)((u8 *)s0 + 0x16), 0xD555, *(u16 *)((u8 *)s0 + 0x14));
    func_802217C0(arg0, 0);
}
