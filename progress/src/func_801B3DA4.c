extern void *allocObject(s32);
extern void func_801B5C38(void);
extern void func_801B5E60(void);

typedef struct Out {
    s32 m0;
    f32 m4;
    u16 m8;
    s8 mA;
} Out;

typedef struct Src {
    char pad0[0x8];
    u16 count;
    char padA[0xA];
    s16 *data;
} Src;

typedef struct Arg {
    s32 flags;
    char pad4[0x7];
    u8 mB;
    Src *mC;
    void *m10;
    char pad14[0x94];
    void *mA8;
    void *mAC;
} Arg;

s32 func_801B3DA4(Arg *arg0) {
    Out *out;
    Src *src;
    u32 i;

    out = allocObject(0x60);
    if (out != NULL) {
        out->m8 = 0;
        out->m0 = 0;
        src = arg0->mC;
        out->m4 = src->data[1];
        for (i = 1; i < src->count; i++) {
            if (out->m4 < src->data[i * 4 + 1]) {
                out->m4 = src->data[i * 4 + 1];
            }
        }
        out->m4 -= 0.5f;
        out->mA = arg0->mB + 0xEA;
        arg0->mA8 = func_801B5C38;
        arg0->mAC = func_801B5E60;
        arg0->m10 = out;
        arg0->flags = (arg0->flags | 0x12) & ~0x20;
    } else {
        return 2;
    }
    return 0;
}
