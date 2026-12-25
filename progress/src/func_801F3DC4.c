typedef struct Pair { s32 w0; s32 w1; } Pair;

void func_801F3B2C(Pair *, s32, f32, s32);
void func_801F3BC8(Pair *, s32, f32, s32);
void vec2Sub(Pair *, Pair *, Pair *);

Pair *func_801F3DC4(Pair *arg0, s32 arg1, f32 arg2, s32 arg3) {
    Pair sp10;
    Pair sp18;
    Pair sp20;

    func_801F3B2C(&sp10, arg1, arg2, arg3);
    func_801F3BC8(&sp18, arg1, arg2, arg3);
    vec2Sub(&sp20, &sp18, &sp10);
    *arg0 = sp20;
    return arg0;
}
