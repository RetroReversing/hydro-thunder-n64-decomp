typedef struct { s32 v[2]; } Block2_s32;

void func_801F3B2C(Block2_s32 *);
void func_801F3DC4(Block2_s32 *, s32, f32, s32);
void addVec2(Block2_s32 *, Block2_s32 *, Block2_s32 *);
void vec2Scale(Block2_s32 *, f32);
void vec2Normalize(Block2_s32 *);

void *func_801F3C64(void *arg0, s32 arg1, f32 arg2, s32 arg3) {
    Block2_s32 sp10;
    Block2_s32 sp18;
    Block2_s32 sp20;

    func_801F3B2C(&sp10);
    func_801F3DC4(&sp18, arg1, arg2, arg3);
    vec2Normalize(&sp18);
    vec2Scale(&sp18, 5.0f);
    addVec2(&sp20, &sp10, &sp18);
    *(Block2_s32 *)arg0 = sp20;
    return arg0;
}
