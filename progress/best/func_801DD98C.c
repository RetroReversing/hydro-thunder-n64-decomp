void *func_801F1A08(s32, s32, u16, u16, s32, f32, f32, s32, s32);
extern s32 D_8026CC10;
extern s32 D_8026CC14;
extern s32 D_8026CC18;
extern u16 D_8026CC1C;
extern u16 D_8026CC1E;
extern f32 D_8026CC20;
extern f32 D_8026CC24;
extern s32 D_8026CC68;
extern s32 D_8027A8E0;
extern s32 D_8027A8E4;
extern s32 D_8027A91C;
extern void *D_8027AFB8[];
extern s32 gContactEffectsEnabled;

void func_801DD98C(void) {
    u32 i;
    u32 k;
    void **dst;
    s32 tab;
    s32 off;
    s32 v;
    void *p;

    i = 0;
    dst = D_8027AFB8;
    tab = 0;
    off = 0;
    loop_1: {
        k = 0;
        v = off;
        do {
            *(s32 *)((u8 *)&D_8027A8E4 + v) = 0;
            *(s32 *)((u8 *)&D_8027A91C + v) = i;
            k++;
            v += 0x48;
        } while (k < 4);
        *(s32 *)((u8 *)&D_8027A8E0 + off) = i;
        p = func_801F1A08(*(s32 *)((u8 *)&D_8026CC14 + tab), *(s32 *)((u8 *)&D_8026CC18 + tab), *(u16 *)((u8 *)&D_8026CC1E + tab), *(u16 *)((u8 *)&D_8026CC1C + tab), *(s32 *)((u8 *)&D_8026CC10 + tab), *(f32 *)((u8 *)&D_8026CC20 + tab), *(f32 *)((u8 *)&D_8026CC24 + tab), 0, *(s32 *)((u8 *)&D_8026CC68 + tab));
        *dst = p;
        if (p != NULL) {
            *(s32 *)((u8 *)p + 0xB8) = (s32)((u8 *)&D_8027A8E0 + off);
        }
        dst++;
        tab += 0x60;
        i++;
        off += 0x124;
    } if (i < 6) goto loop_1;
    gContactEffectsEnabled = 1;
}
