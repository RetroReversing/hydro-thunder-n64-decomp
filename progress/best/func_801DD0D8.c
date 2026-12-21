extern void computeBoundsExtents(s32, f32 *, f32 *);
extern void func_80213C70(void *, f32, s32);
extern void copyVec3(void *, void *);
extern s32 findCellAtPoint(s32, f32, f32);

void func_801DD0D8(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, void *arg5) {
    f32 sp10[3];
    f32 sp20;
    f32 sp28;
    f32 temp_a1;
    f32 temp_a2;
    f32 fs0;
    f32 fs1;
    u32 s3;
    void *temp_v0;
    void *s0;
    void *s2;

    *(s32 *)((u8 *)arg0 + 4) = arg3;
    computeBoundsExtents(arg1, &sp20, sp10);
    if ((sp20 - sp10[0]) < 1.0f) {
        sp20 = 0.70710677f;
        sp10[0] = -0.70710677f;
    }
    if ((sp28 - sp10[2]) < 1.0f) {
        sp28 = 0.70710677f;
        sp10[2] = -0.70710677f;
    }
    fs1 = *(f32 *)((u8 *)arg2 + 0);
    fs0 = *(f32 *)((u8 *)arg2 + 8);
    *(s32 *)((u8 *)arg0 + 8) = 0;
    *(f32 *)((u8 *)arg0 + 0xC) = 0.3f;
    *(f32 *)((u8 *)arg0 + 0x10) = sp10[2];
    *(f32 *)((u8 *)arg0 + 0x14) = sp10[0];
    *(f32 *)((u8 *)arg0 + 0x18) = 0.3f;
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
    *(s32 *)((u8 *)arg0 + 0x20) = 0;
    *(f32 *)((u8 *)arg0 + 0x24) = 0.3f;
    s3 = 0;
    *(f32 *)((u8 *)arg0 + 0x28) = sp28;
    s2 = arg0;
    s0 = arg0;
    *(f32 *)((u8 *)arg0 + 0x2C) = sp20;
    *(f32 *)((u8 *)arg0 + 0x30) = 0.3f;
    *(s32 *)((u8 *)arg0 + 0x34) = 0;
    loop_1: {
        temp_a1 = fs1 + *(f32 *)((u8 *)s0 + 8);
        s3 += 1;
        temp_a2 = fs0 + *(f32 *)((u8 *)s0 + 0x10);
        s0 = (u8 *)s0 + 0xC;
        *(s32 *)((u8 *)s2 + 0x38) = findCellAtPoint(0, temp_a1, temp_a2);
        s2 = (u8 *)s2 + 4;
    } if (s3 < 4) goto loop_1;
    *(s32 *)((u8 *)arg0 + 0) = arg4;
    if (arg4 & 4) {
        copyVec3((u8 *)arg0 + 0x48, arg2);
        *(f32 *)((u8 *)arg0 + 0x4C) = *(f32 *)((u8 *)arg0 + 0x4C) - 50.0f;
        *(f32 *)((u8 *)arg0 + 0x54) = sp10[1];
        temp_v0 = *(void **)((u8 *)arg5 + 0xE0);
        func_80213C70((u8 *)arg0 + 0x58, -*(f32 *)((u8 *)temp_v0 + 0x2C), *(s32 *)((u8 *)temp_v0 + 0x24));
    }
}
