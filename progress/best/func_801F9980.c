extern s32 func_801F3638(const s32 *, s32 *, s32, s32);
extern void getSegmentDirection(s32, f32 *);
extern void func_80213C58(f32 *, f32 *);
extern void vec2Lerp(f32 *, f32 *, f32 *, f32);
extern void func_80213FE4(f32 *, f32 *);
extern void vec2Normalize(f32 *);

void func_801F9980(const s32 *arg0, f32 *arg1) {
    f32 sp10[2];
    f32 sp18[2];
    f32 sp20[2];
    s32 sp28;
    f32 d;
    f32 a3;
    f32 ad;
    f32 t;
    s32 v;

    getSegmentDirection(arg0[2], sp10);
    func_801F3638(arg0, &sp28, arg0[2], 0x100);
    if (sp28 != 0) {
        getSegmentDirection(sp28, sp18);
    } else {
        func_80213C58(sp18, sp10);
    }
    func_80213FE4(sp20, sp10);
    d = (sp20[0] * sp18[0]) + (sp20[1] * sp18[1]);
    if ((d >= 0.0f) ? (d < 0.342f) : (-d < 0.342f)) {
        v = 0;
            goto done;
    }
    v = (d >= 0.0f) ? 2 : 1;
done:
    if (v == 0) {
        a3 = ((f32 *) arg0)[3];
        vec2Lerp(arg1, sp10, sp18, a3);
        vec2Normalize(arg1);
        return;
    }
    if (v == 2) {
        t = ((f32 *) arg0)[4];
    } else {
        t = 1.0f - ((f32 *) arg0)[4];
    }
    if (t > 0.75f) {
        t = 0.75f;
    }
    a3 = ((f32 *) arg0)[3];
    if (t < a3) {
        a3 = (a3 - t) / (1.0f - t);
        vec2Lerp(arg1, sp10, sp18, a3);
        vec2Normalize(arg1);
        return;
    }
    func_80213C58(arg1, sp10);
}
