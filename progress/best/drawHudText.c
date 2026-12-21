void func_8021023C(void **);
u32 func_8020695C(u8 *);
void func_8020CDA8(f32, f32, void **, s32, s32, s32);
void func_8020D18C(void **, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8020D538(void **, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, s32);
extern s32 D_8025E010;
extern f32 D_8025E014;
extern f32 D_8025E018;
extern u8 D_8025E02C;
extern u8 D_8025E030[];
extern s32 D_8025E8C4;
extern s32 D_8025E8C8;
extern s32 D_8025E8CC;
extern s32 D_8025E8D4;
extern u8 *D_8027E414;
extern void *D_8027E418;
extern f32 *D_8027E474;
extern s32 D_802A8E88;
extern f32 gHudScaleX;
extern s32 D_802B2E60;
extern f32 gHudScaleY;
extern void *gSubDlCursor;

void drawHudText(f32 arg0, f32 arg1, u8 *arg2) {
    f32 *p;
    s32 idx;
    void *tex;
    s32 s2;
    s32 var_a2;
    s32 s3;
    s32 s6;
    u8 *s1;
    u8 *glyph;
    s32 c;
    s32 t0;
    s32 t1;
    s32 lo;
    s32 a3;
    f32 fx;
    f32 fy;
    f32 fv;
    s32 off;
    s32 t;

    fx = arg0 * gHudScaleX + 12.0f;
    fy = arg1 * gHudScaleY + 12.0f;
    p = *(f32 **)((u8 *)&D_8025E8D4 + D_8025E02C * 0x18);
    D_8027E474 = p;
    s3 = (s32) fx;
    s6 = (s32) fy;
    idx = 0;
    if (p != NULL && *p > 0.0f) {
        for (;;) {
            if (D_8025E010 != 0) {
                if (p[0] == D_8025E014) {
                    idx = ((s32 *) p)[1];
                    break;
                }
            } else {
                if (p[0] == D_8025E018) {
                    idx = ((s32 *) p)[1];
                    break;
                }
            }
            p += 2;
            if (!(*p > 0.0f)) {
                break;
            }
        }
    }
    off = (D_8025E02C + idx) * 0x18;
    tex = *(void **)(*(u8 **)((u8 *)&D_8025E8C4 + off) + 4) ;
    tex = *(void **)((u8 *)tex + 0xC);
    D_8027E418 = *(void **)((u8 *)&D_8025E8CC + off);
    D_8027E414 = *(u8 **)((u8 *)&D_8025E8C8 + off);
    if (tex != NULL) {
        var_a2 = D_802A8E88;
        s2 = *(s32 *)((u8 *)tex + 0x18);
        if (!((var_a2 != 0) && ((u32)(D_8025E02C - 4) < 4U))) {
            var_a2 = s2 + (s32)((u32)((*(u16 *)((u8 *)tex + 0xC) + 0xF) & ~0xF) * *(u16 *)((u8 *)tex + 0xE) >> 1);
        }
        func_8020CDA8(fx, fy, &gSubDlCursor, s2, var_a2, 1);
        if (D_802B2E60 & 4) {
            t = func_8020695C(arg2);
            s3 -= ((s32)((u32)t >> 31) + t) >> 1;
        }
        s1 = arg2;
        do {
            c = *s1 - 0x20;
            if (c < 0) {
                break;
            }
            glyph = D_8027E414 + D_8025E030[c] * 4;
            t1 = *(u16 *)glyph & 0xFF;
            t0 = ((u8 *)D_8027E418)[1];
            lo = (*(u16 *)glyph >> 8) * t0;
            a3 = (glyph[2] + 0xF) & 0x1F0;
            if (D_8025E010 != 0) {
                fv = D_8025E018 / D_8025E014;
                func_8020D538(&gSubDlCursor, s2, 0, a3, t0, s3, s6, 0x100, 0x100, t1, lo, fv, fv, 1);
            } else {
                func_8020D18C(&gSubDlCursor, s2, 0, a3, t0, s3, s6, 0x100, 0x100, t1, lo, 1);
            }
            s1 += 1;
            s3 += glyph[2] + ((u8 *)D_8027E418)[2];
        } while (s1 < arg2 + 0x50);
        if (D_8025E010 != 0) {
            func_8021023C(&gSubDlCursor);
        }
    }
}
