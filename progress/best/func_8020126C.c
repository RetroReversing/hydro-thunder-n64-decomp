void *func_8020126C(void *arg0, void *arg1) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    a = *(f32 *)((s8 *)arg1 + 0x0);
    b = *(f32 *)((s8 *)arg1 + 0x8);
    c = *(f32 *)((s8 *)arg1 + 0xC);
    d = *(f32 *)((s8 *)arg1 + 0x4);
    *(f32 *)((s8 *)arg0 + 0x0) = 2.0f * (a * b + c * d);
    *(f32 *)((s8 *)arg0 + 0x4) = 2.0f * (d * b - c * a);
    *(f32 *)((s8 *)arg0 + 0x8) = 1.0f - 2.0f * (d * d + a * a);
    return arg0;
}
