typedef struct { f32 x, y; s32 z; f32 tx, ty, tz; s32 pad[5]; } Pt;
typedef struct { s32 v[8]; } Buf8;

extern f32 D_802707D4;
extern f32 D_802707D8;
extern s32 D_80270858[8];
extern Pt D_80288308[];
extern void *matrixStackTop;
extern s32 poolAEntryCount;
extern void *D_802B43A8;
extern s32 D_802B0858;
extern s32 D_802C0E00;
void func_8021C728(s32, void *);

void func_8021D5E4(void *arg0) {
    Buf8 buf;
    s32 i;
    s32 off;
    s32 a0;
    s32 v;
    s32 clamp;
    s16 *t1;
    s8 *a2;
    Pt *p;
    s32 *t0;
    f32 *m;

    buf = *(Buf8 *)D_80270858;
    func_8021C728(0x20, D_80270858);
    if (D_802C0E00 < poolAEntryCount - 0xA) {
        a0 = *(s32 *)((s8 *)arg0 + 0x54);
        t1 = (s16 *)((s8 *)D_802B43A8 + (D_802C0E00 << 4));
        v = a0 - 0xA;
        if (a0 < 0xA) {
            v = 0;
        }
        clamp = 0x60 - (v << 4);
        if (clamp < 0) {
            clamp = 0;
        }
        t0 = buf.v;
        p = D_80288308;
        off = 0;
        a2 = (s8 *)t1 + 0xF;
        for (i = 0; i < 4; i++) {
            m = (f32 *)matrixStackTop;
            p->z = 0;
            p->x = *(f32 *)((s8 *)&D_802707D4 + off);
            p->y = *(f32 *)((s8 *)&D_802707D8 + off);
            p->tx = m[0] * p->x + m[3] * p->y + m[9];
            p->ty = m[1] * p->x + m[4] * p->y + m[10];
            p->tz = m[2] * p->x + m[5] * p->y + m[11];
            *t1 = (s16)-(s32)p->tx;
            *(s16 *)(a2 - 0xD) = (s16)(s32)p->ty;
            *(s16 *)(a2 - 0x9) = 0;
            *(s16 *)(a2 - 0xB) = (s16)(s32)p->tz;
            off += 8;
            t1 += 0x10;
            *(s16 *)(a2 - 0x7) = (s16)(t0[0] << 6);
            *(s16 *)(a2 - 0x5) = (s16)(t0[1] << 6);
            t0 += 2;
            a2[-1] = (s8)0xFF;
            a2[-2] = (s8)0xFF;
            a2[-3] = (s8)0xFF;
            a2[0] = (s8)clamp;
            a2 += 0x10;
            p++;
        }
        D_802C0E00 += 4;
        D_802B0858 += 4;
    }
}
