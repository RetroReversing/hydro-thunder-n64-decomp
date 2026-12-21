extern void startSoundEffect(s32, s32, s32, s32, s32);
extern void updateOpenCloseState(void *, void *);
extern void func_801D6F7C(void *, void *);
extern f32 randomFloat01(void);
extern u8 D_800000D2[];

void func_801D6BF0(void *arg0) {
    void *temp_s0;
    void *temp_s1;
    s32 temp_v0;
    s32 var_v0;
    s16 temp_v0_2;
    f32 temp_fv1;

    temp_s0 = *(void **)((u8 *)arg0 + 0x10);
    temp_s1 = *(void **)((u8 *)temp_s0 + 0x5C);
    temp_v0 = *(s32 *)((u8 *)temp_s1 + 0x2C);
    if (temp_v0 != 0) {
        *(s32 *)((u8 *)temp_s1 + 0x2C) = temp_v0 - 1;
    }
    if (*(u16 *)((u8 *)temp_s0 + 0x5A) >= 2) {
        temp_v0_2 = *(s16 *)((u8 *)temp_s0 + 0x58);
        if (temp_v0_2 >= 0) {
            if (temp_v0_2 < 2) {
                updateOpenCloseState(temp_s1, temp_s0);
                func_801D6F7C(temp_s1, temp_s0);
                if (*(s16 *)((u8 *)temp_s0 + 0x58) == 0 && *(s32 *)((u8 *)temp_s1 + 0x2C) == 0) {
                    startSoundEffect(0x1FA, 0xFF, 0, 0x13, 0x66);
                    temp_fv1 = randomFloat01() * 450.0f;
                    if (2147483648.0f <= temp_fv1) {
                        var_v0 = (s32)temp_fv1 + 0xD2;
                    } else {
                        var_v0 = ((s32)(temp_fv1 - 2147483648.0f) | 0x80000000) + 0xD2;
                    }
                    *(s32 *)((u8 *)temp_s1 + 0x2C) = var_v0;
                }
            }
        }
    }
}
