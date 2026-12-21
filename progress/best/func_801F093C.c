extern f32 defaultBlockTemplate;
extern f32 D_8026E194;
extern f32 D_8026E198;

void *func_801F093C(void *arg0) {
    s32 i;
    s32 off;
    f32 a;
    f32 b;
    f32 c;
    f32 z;

    i = 0;
    off = 0;
    do {
        a = *(f32 *)((s8 *)&defaultBlockTemplate + off);
        b = *(f32 *)((s8 *)&D_8026E194 + off);
        c = *(f32 *)((s8 *)&D_8026E198 + off);
        *(f32 *)((s8 *)arg0 + off + 0xC) = a;
        *(f32 *)((s8 *)arg0 + off + 0x10) = b;
        *(f32 *)((s8 *)arg0 + off + 0x14) = c;
        off += 0xC;
        i += 1;
    } while (i < 3);
    z = 0.0f;
    ((f32 *)arg0)[2] = z;
    ((f32 *)arg0)[1] = z;
    ((f32 *)arg0)[0] = z;
    return arg0;
}
