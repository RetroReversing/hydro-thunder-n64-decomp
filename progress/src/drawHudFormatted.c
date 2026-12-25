void drawHudText(f32 x, f32 y, s32 z);
s32 func_80206FEC(s32 a, void *p);

void drawHudFormatted(f32 x, f32 y, s32 fmt, ...) {
    char *ap;
    s32 r;

    ap = (char *) __builtin_next_arg(fmt);
    r = func_80206FEC(fmt, ap);
    drawHudText(x, y, r);
}
