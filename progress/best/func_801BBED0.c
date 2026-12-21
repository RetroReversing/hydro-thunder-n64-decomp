typedef struct { s32 i; f32 f; s32 pad[2]; } Sp18;

extern s32 D_802760E8;
extern char D_802758A0[];
extern char D_802756E8[];
extern char D_80269070[];

f32 randomFloat01(void);
f32 rotateVec2Into(Sp18 *, void *, s32);
void vec2Scale(Sp18 *, f32);
void setVec3(void *, f32, f32, f32);
void func_80214674(void *, s32, s32, s32, f32);
void setMatrixFromAngles(void *, s16, s16, s16);
void func_80221604(void *, s32);

void func_801BBED0(s32 arg0, f32 arg1, u32 arg2, s32 arg3, s32 arg4, f32 arg5, f32 arg6) {
    Sp18 sp18;
    u32 var_s5;
    u32 var_s2;
    s32 var_s4;
    s32 var_s3;
    char *temp_s1;
    char *temp_s0;
    s32 temp_v1;
    f32 fs0;
    f32 fs1;
    f32 fs2;
    f32 temp_fa0;

    if (D_802760E8 != 0) {
        var_s5 = 0;
        var_s2 = 0;
        if (arg2 != 0) {
            var_s4 = 0;
            var_s3 = 0;
            do {
                temp_s1 = (char *)D_802758A0 + var_s3;
                temp_v1 = *(s32 *)temp_s1;
                if (temp_v1 & 0x8000) {
                    *(s32 *)temp_s1 = temp_v1 & 0xFFFF7FFF;
                    randomFloat01();
                    fs2 = randomFloat01();
                    fs0 = randomFloat01();
                    fs1 = rotateVec2Into(&sp18, D_80269070, (s32)(fs2 * 65535.0f));
                    temp_fa0 = ((fs0 * 0.9f) + 0.1f) * arg1;
                    vec2Scale(&sp18, temp_fa0);
                    func_80214674(temp_s1 + 0x24, arg0, sp18.i, arg3, sp18.f);
                    *(f32 *)(temp_s1 + 0x54) = (fs1 * 3.0f) + 0.25f;
                    temp_s0 = (char *)D_802756E8 + var_s4;
                    setVec3(temp_s0, (fs0 - 0.5f) * 6.0f, fs2 * -4.0f, (0.5f - fs1) * 6.0f);
                    *(s32 *)(temp_s0 + 0x18) = 0;
                    *(f32 *)(temp_s0 + 0x1C) = arg5;
                    *(f32 *)(temp_s0 + 0x20) = arg6;
                    *(u16 *)(temp_s0 + 0xC) = (u16)(s32)((fs2 + fs0) * 12345.0f);
                    *(u16 *)(temp_s0 + 0xE) = (u16)(s32)((fs2 + fs1) * 9876.0f);
                    *(s16 *)(temp_s0 + 0x10) = (s16)(s32)((fs0 + fs1) * 7412.0f);
                    *(u16 *)(temp_s0 + 0x12) = (u16)(s32)((fs1 * 2345.0f) + 500.0f);
                    *(u16 *)(temp_s0 + 0x14) = (u16)(s32)((fs0 * 2345.0f) + 500.0f);
                    *(s16 *)(temp_s0 + 0x16) = (s16)(s32)((fs2 * 2345.0f) + 500.0f);
                    if (fs2 > 0.5f) {
                        *(u16 *)(temp_s0 + 0xE) = (u16)-(s32)*(u16 *)(temp_s0 + 0xE);
                        *(u16 *)(temp_s0 + 0x14) = (u16)-(s32)*(u16 *)(temp_s0 + 0x14);
                    } else {
                        *(u16 *)(temp_s0 + 0xC) = (u16)-(s32)*(u16 *)(temp_s0 + 0xC);
                        *(u16 *)(temp_s0 + 0x12) = (u16)-(s32)*(u16 *)(temp_s0 + 0x12);
                    }
                    setMatrixFromAngles(temp_s1 + 0x24, *(s16 *)(temp_s0 + 0xC), *(s16 *)(temp_s0 + 0xE), *(s16 *)(temp_s0 + 0x10));
                    var_s5 += 1;
                    func_80221604(temp_s1, arg4);
                }
                var_s4 += 0x24;
                var_s2 += 1;
                var_s3 += 0xB0;
            } while ((var_s5 < arg2) & (var_s2 < 0xCU));
        }
    }
}
