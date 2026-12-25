extern f32 D_8027B314;
extern f32 D_8027B318;
extern f32 D_8027B31C;
extern f32 D_8027B320;
extern f32 D_8027B324;
extern f32 D_8027B328;
extern f32 D_8027B32C;
extern f32 D_8027B334;

void func_801E4134(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    D_8027B318 = arg0 + 0.045f;
    if (D_8027B318 > 1.0f) {
        D_8027B318 = 1.0f;
    }
    D_8027B31C = arg1 + 0.045f;
    D_8027B324 = D_8027B318;
    if (D_8027B31C > 1.0f) {
        D_8027B31C = 1.0f;
    }
    D_8027B320 = arg2 + 0.045f;
    D_8027B328 = D_8027B31C;
    if (D_8027B320 > 1.0f) {
        D_8027B320 = 1.0f;
    }
    D_8027B334 = arg3;
    D_8027B32C = D_8027B320;
    D_8027B314 = -1.0f;
}
