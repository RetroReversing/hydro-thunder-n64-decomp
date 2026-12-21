extern void func_801C9FB4(void *, void *);
extern void func_801CABC0(void *, void *);
extern s32 gSineIndex;
extern u8 gSineTable[];

void func_801C9B0C(void *arg0) {
    void *o;
    void *p;
    s16 t;
    f32 f;
    f32 var;
    s32 a0;
    s32 v1;

    o = *(void **)((u8 *)arg0 + 0x10);
    p = *(void **)((u8 *)o + 0x5C);
    if (*(u16 *)((u8 *)o + 0x5A) >= 2) {
        t = *(s16 *)((u8 *)o + 0x58);
        if (t == 1) {
            goto block10;
        }
        if (t >= 2) {
            return;
        }
        if (t != 0) {
            return;
        }
        f = *(f32 *)((u8 *)o + 0x38);
        if (f > 0.0f) {
            a0 = *(s32 *)((u8 *)p + 0xC);
            v1 = *(s32 *)((u8 *)p + 0x8);
            *(s32 *)((u8 *)p + 0xC) = a0 + (s32)(((f * 10922.667f) - (f32)a0) * 0.15f);
            *(s32 *)((u8 *)p + 0x8) = v1 + (s32)((0.0f - (f32)v1) * 0.15f);
        } else {
            a0 = *(s32 *)((u8 *)p + 0x8);
            if (f < 0.0f) {
                var = (f * -10922.667f) - (f32)a0;
            } else {
                var = 0.0f - (f32)a0;
            }
            v1 = *(s32 *)((u8 *)p + 0xC);
            *(s32 *)((u8 *)p + 0x8) = a0 + (s32)(var * 0.15f);
            *(s32 *)((u8 *)p + 0xC) = v1 + (s32)((0.0f - (f32)v1) * 0.15f);
        }
block10:
        func_801C9FB4(p, o);
        func_801CABC0(p, o);
        *(f32 *)((u8 *)p + 0x38) = (*(f32 *)(gSineTable + ((((u32)(gSineIndex + *(s32 *)p) << 8) & 0x3F00))) * 0.35f) + 0.65f;
    }
}
