void func_801F3B2C(void *);
void func_801F3BC8(void *, s32, f32, s32);
void *vec2Sub(void *, void *, void *);

void *func_801F3DC4(void *arg0, s32 arg1, f32 arg2, s32 arg3) {
    s32 sp10[2];
    s32 sp18[2];
    s32 sp20[2];

    func_801F3B2C(sp10);
    func_801F3BC8(sp18, arg1, arg2, arg3);
    vec2Sub(sp20, sp18, sp10);
    *(s32 *)arg0 = sp20[0];
    *(s32 *)((u8 *)arg0 + 4) = sp20[1];
    return arg0;
}
