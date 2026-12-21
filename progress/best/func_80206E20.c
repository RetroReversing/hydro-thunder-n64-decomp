void drawHudText(f32 x, f32 y, s32 z);
s32 func_80206FEC(s32 a, s32 *p);

void func_80206E20(s32 xb, s32 yb, s32 a, s32 b) {
    s32 r;
    f32 x;
    f32 y;

    x = *(f32 *)&xb;
    y = *(f32 *)&yb;
    r = func_80206FEC(a, &b);
    drawHudText(x, y, r);
}
