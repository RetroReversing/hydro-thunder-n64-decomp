s32 startSoundEffect(s32, s32, s32, s32, s32);
s32 releaseSlotByKey(s32, s32);
void func_80225C68(void);
void switchGameMode(s32);
f32 func_8022D0BC(void);
extern u16 D_8025F554;
extern s32 D_80264070[];
extern s32 D_80264078[];
extern s32 D_8026407C[];
extern s32 D_80264080[];
extern s32 D_80264160;
extern s32 D_80264164;
extern f64 D_80272800;
extern f64 D_80272808;
extern f64 D_80272810;
extern f64 D_80272818;
extern s32 gHudHasItem;
extern s32 D_80289CDC;
extern s32 gGameMode;
extern s32 gMenuChoice[];
extern s32 gHudSelectedSlot;
extern s32 gMemoryTier;
extern s32 sScrollEnabled;
extern f32 D_802CB09C;

void func_8022D190(void) {
    f64 temp_ft0;
    f64 temp_fv1;
    s32 *temp_a1;
    s32 *temp_t0;
    s32 *temp_v1;
    s32 *temp_v1_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 var_v0;
    s32 var_v0_2;

    temp_s2 = gMenuChoice[gGameMode];
    if (gGameMode == 4) {
        if (D_8025F554 & 0x8000) {
            switchGameMode(0);
            return;
        }
        func_80225C68();
        return;
    }
    if (sScrollEnabled != 0) {
        temp_ft0 = (f64) func_8022D0BC();
        if (temp_ft0 <= D_80272800) {
            var_v0 = D_80264160 - 1;
            if (D_80264160 <= 0) {
                temp_v1 = &gMenuChoice[gGameMode];
                temp_v0 = *temp_v1;
                if ((temp_v0 > 0) && (*temp_v1 = temp_v0 - 1, (gGameMode == 0))) {
                    if (gMenuChoice[0] == 3) {
                        if (gMemoryTier < 2) {
                            gMenuChoice[0] = 2;
                        }
                    }
                }
                goto block_20;
            }
            goto block_21;
        }
        if (D_80272808 <= temp_ft0) {
            var_v0 = D_80264160 - 1;
            if (D_80264160 <= 0) {
                temp_a1 = &gMenuChoice[gGameMode];
                temp_a0 = *temp_a1;
                if ((temp_a0 < D_80264070[gGameMode * 10]) && (*temp_a1 = temp_a0 + 1, (gGameMode == 0))) {
                    if (gMenuChoice[0] == 3) {
                        if (gMemoryTier < 2) {
                            gMenuChoice[0] = 4;
                        }
                    }
                }
block_20:
                D_80264160 = 3;
            } else {
block_21:
                D_80264160 = var_v0;
            }
        } else {
            D_80264160 = 0;
        }
        temp_a0_2 = gGameMode * 10;
        temp_a1_2 = D_80264078[temp_a0_2];
        if (temp_a1_2 != 0) {
            temp_v1_2 = gMenuChoice[gGameMode];
            if (temp_v1_2 < D_80264080[temp_a0_2]) {
                temp_fv1 = (f64) D_802CB09C;
                if (temp_fv1 <= D_80272810) {
                    var_v0_2 = D_80264164 - 1;
                    if (D_80264164 <= 0) {
                        temp_v1_3 = (s32 *) ((temp_v1_2 * 4) + temp_a1_2);
                        temp_v0_2 = *temp_v1_3;
                        if (temp_v0_2 > 0) {
                            *temp_v1_3 = temp_v0_2 - 1;
                            goto block_33;
                        }
                        goto block_34;
                    }
                    goto block_37;
                }
                if (D_80272818 <= temp_fv1) {
                    var_v0_2 = D_80264164 - 1;
                    if (D_80264164 <= 0) {
                        temp_t0 = (s32 *) ((temp_v1_2 * 4) + temp_a1_2);
                        temp_v1_4 = *temp_t0;
                        if (temp_v1_4 < D_8026407C[temp_a0_2]) {
                            *temp_t0 = temp_v1_4 + 1;
block_33:
                            startSoundEffect(0x167, 0x96, 0xC8, 0xF, 0x67);
                        }
block_34:
                        D_80264164 = 1;
                        if ((gGameMode == 2) && (gHudSelectedSlot == 0)) {
                            releaseSlotByKey(0x40000164, 0x96);
                        }
                    } else {
block_37:
                        D_80264164 = var_v0_2;
                    }
                } else {
                    D_80264164 = 0;
                }
            }
        }
        if (temp_s2 != gMenuChoice[gGameMode]) {
            gHudHasItem = 1;
            D_80289CDC = 0;
            startSoundEffect(0x167, 0x96, 0xC8, 0xF, 0x67);
        }
    }
}
