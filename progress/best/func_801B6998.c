s32 effectTimerRunning(void *);
void setMatrixFromAngles(void *, s32, s32, s32);
void func_802217C0(void *, s32);
f32 randomFloat01(void);
extern s32 gSineIndex;
extern s32 gOrbitSpeed;
extern f32 gSineTable[];

void func_801B6998(u8 *arg0) {
    u8 *s;
    s32 v1;
    s32 a3;
    u16 t;
    f32 ft0;

    s = *(u8 **)(arg0 + 0x10);
    if (*(s8 *)s != 0) {
        if (*(s8 *)(s + 1) == 0) {
            if (((gSineIndex & 3) == 3) && (randomFloat01() < 0.1f)) {
                *(s8 *)(s + 1) = 1;
                *(u16 *)(s + 2) = 0;
                *(s32 *)(s + 0x14) = 1;
            }
        } else if (effectTimerRunning(s + 4) == 0) {
            t = *(u16 *)(s + 2) + 1;
            *(u16 *)(s + 2) = t;
            if ((u32)(t & 0xFFFF) >= 6) {
                *(s8 *)(s + 1) = 0;
            }
        }
    }
    v1 = *(s32 *)(s + 0x20) + *(s32 *)(s + 0x24) * gOrbitSpeed;
    *(s32 *)(s + 0x20) = v1;
    ft0 = *(f32 *)((u8 *)gSineTable + ((v1 >> 2) & 0x3FFC));
    *(f32 *)(arg0 + 0x24) = *(f32 *)(s + 0x38) * *(f32 *)((u8 *)gSineTable + (((v1 + 0x4000) >> 2) & 0x3FFC)) + *(f32 *)(s + 0x2C);
    *(f32 *)(arg0 + 0x2C) = *(f32 *)(s + 0x38) * ft0 + *(f32 *)(s + 0x34);
    *(f32 *)(arg0 + 0x28) = ft0 * *(f32 *)(s + 0x28) + *(f32 *)(s + 0x30);
    a3 = (s32)(ft0 * 2000.0f + 4000.0f);
    if ((f32)*(s32 *)(s + 0x24) >= 0.0f) {
        setMatrixFromAngles(arg0 + 0x24, -*(s32 *)(s + 0x20), (s32)(ft0 * ft0 * ft0 * -3000.0f), a3);
    } else {
        a3 = -a3;
        setMatrixFromAngles(arg0 + 0x24, 0x8000 - *(s32 *)(s + 0x20), (s32)(ft0 * ft0 * ft0 * -3000.0f), a3);
    }
    func_802217C0(arg0, 0);
}
