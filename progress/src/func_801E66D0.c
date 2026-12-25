typedef struct { s8 v[3]; } Tri;
extern Tri D_8026DEF8;
extern Tri D_8026DEFC;
extern Tri D_8026DF00;
extern f32 D_80259BD0[];
extern f32 D_8027B428;
extern f32 D_8027B42C;
extern s32 gCourseIndex;
void func_801E6E0C(f32 *, f32, f32);

void func_801E66D0(u8 *arg0, f32 *arg1, s32 arg2) {
    f32 pos[2];
    Tri a = D_8026DEF8;
    Tri b = D_8026DEFC;
    Tri c = D_8026DF00;
    f32 s;
    s32 x;
    s32 y;
    u8 *t;
    u8 v;

    func_801E6E0C(pos, arg1[0], arg1[2]);
    s = D_80259BD0[gCourseIndex * 3];
    x = (s32)(32.0f - (D_8027B428 - pos[0]) * s);
    y = (s32)(32.0f - (D_8027B42C - pos[1]) * s);
    if ((u32)x < 0x3F && y >= 0 && y < 0x3F) {
        t = arg0 + (x / 2) + (y << 5);
        if (!(x & 1)) {
            v = (u8)a.v[arg2];
            t[0x20] = v;
            t[0] = v;
            return;
        }
        t[0] &= 0xF0;
        t[1] &= 0xF;
        t[0] |= b.v[arg2];
        t[1] |= c.v[arg2];
        t[0x20] &= 0xF0;
        t[0x21] &= 0xF;
        t[0x20] |= b.v[arg2];
        t[0x21] |= c.v[arg2];
    }
}
