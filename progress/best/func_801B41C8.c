s32 setMatrixFromAngles(void *, s32, s32, s32);
s32 func_802217C0(void *, s32);
extern s32 gOrbitSpeed;
extern u8 gSineTable[];

void func_801B41C8(void *arg0) {
    s32 *a1;
    s32 d;

    a1 = *(s32 **)((u8 *)arg0 + 0x10);
    d = gOrbitSpeed;
    a1[5] = a1[5] + 0x1600;
    a1[1] = a1[1] + d * 0x300;
    a1[2] = a1[2] + (d << 9);
    a1[3] = a1[3] + (d << 8);
    a1[4] = a1[4] + (d << 10);
    *(f32 *)((u8 *)arg0 + 0x28) = *(f32 *)((u8 *)gSineTable + ((a1[1] >> 2) & 0x3FFC)) * 30.0f + *(f32 *)((u8 *)a1 + 0x1C) + 15.0f;
    setMatrixFromAngles((u8 *)arg0 + 0x24,
                  a1[0] * 0x13A0 + ((s32)(*(f32 *)((u8 *)gSineTable + ((a1[2] >> 2) & 0x3FFC)) * 1024.0f) + 0xB287),
                  (s32)(*(f32 *)((u8 *)gSineTable + ((a1[3] >> 2) & 0x3FFC)) * 2048.0f) + 0x1000,
                  (s32)(*(f32 *)((u8 *)gSineTable + ((a1[4] >> 2) & 0x3FFC)) * 1724.0f));
    func_802217C0(arg0, 0);
}
