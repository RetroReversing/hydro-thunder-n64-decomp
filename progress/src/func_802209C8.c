f32 *vec3Sub(f32 *, f32 *, f32 *);
s32 func_802217C0(void *, s32);

void func_802209C8(void *arg0) {
    void *path;
    f32 delta[3];

    path = *(void **)((u8 *)arg0 + 0x18);
    vec3Sub(delta, (f32 *)(*(u8 **)((u8 *)path + 8) + 0x24), (f32 *)((u8 *)path + 0x34));
    if (delta[0] != 0.0f || delta[2] != 0.0f) {
        func_802217C0(arg0, 0);
    }
}
