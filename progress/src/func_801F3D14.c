typedef struct Pair { s32 w0; s32 w1; } Pair;

extern void func_801F3BC8(Pair *, s32, f32, s32);
extern void func_801F3DC4(Pair *, s32, f32, s32);
extern void vec2Normalize(Pair *);
extern void vec2Scale(Pair *, f32);
extern void addVec2(Pair *, Pair *, Pair *);

Pair *func_801F3D14(Pair *arg0, s32 arg1, f32 arg2, s32 arg3) {
    Pair sp10;
    Pair sp18;
    Pair sp20;

    func_801F3BC8(&sp10, arg1, arg2, arg3);
    func_801F3DC4(&sp18, arg1, arg2, arg3);
    vec2Normalize(&sp18);
    vec2Scale(&sp18, -5.0f);
    addVec2(&sp20, &sp10, &sp18);
    *arg0 = sp20;
    return arg0;
}
