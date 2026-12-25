extern s32 D_80260D94;
extern s32 D_80288F78;
extern s32 D_80288F80[];
extern f32 D_802899F0[];
extern u8 D_802C4FB0[];

void clearPoolLimit(void);
void setFadeLevel(f32);
void releaseGameObject(void *);
void setHeapMarkEnabled(s32);
void setHeapMarkValue(s32);
s32 stopSoundEffect(s32);

void func_80228C3C(void) {
    u32 i;
    s32 *var_s0;
    f32 *var_s2;
    u8 *var_s1;
    u8 *var_s3;
    u8 *base;

    D_80260D94 = 0;
    clearPoolLimit();
    if (D_80288F78 != 0) {
        i = 0;
        var_s0 = D_80288F80;
        base = D_802C4FB0;
        var_s3 = base + 0xE4;
        var_s2 = D_802899F0;
        var_s1 = base;
        do {
            if (*var_s0 != 0) {
                *(f32 *) (*(s32 *) (var_s1 + 0x188) + 0xD0) = *var_s2;
                releaseGameObject(var_s3);
                *var_s0 = 0;
            }
            var_s0++;
            var_s3 += 0x330;
            var_s2++;
            i++;
            var_s1 += 0x330;
        } while (i < 13);
        D_80288F78 = 0;
    }
    setFadeLevel(0.0f);
    setHeapMarkEnabled(0);
    setHeapMarkValue(0);
    stopSoundEffect(0x167);
    stopSoundEffect(0x17B);
    stopSoundEffect(0x4000015E);
    stopSoundEffect(0x12);
    stopSoundEffect(0x167);
    stopSoundEffect(0x1C4);
    stopSoundEffect(0x1C2);
    stopSoundEffect(0x1C3);
    stopSoundEffect(0x1C1);
    stopSoundEffect(0x168);
    stopSoundEffect(0x172);
}
