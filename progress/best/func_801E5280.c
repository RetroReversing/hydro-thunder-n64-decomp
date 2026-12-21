void func_801E34B0(s32, s32, f32, f32, f32, s32, f32);
s32 startSoundEffect(s32, s32, s32, s32, s32);
s32 setHudElement(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80207B38(s32, u16, u16);
u16 lerpAngle16(u16, s32, s32);
extern s32 gMenuResult;
extern s32 D_8025F680;
extern u16 D_8025F684;
extern u16 D_8025F686;
extern f32 D_8027B350;
extern f32 D_8027B354;
extern f32 D_8027B358;
extern f32 D_8027B35C;
extern s32 D_8027B370;
extern s32 D_8027B374;
extern s32 D_8027B378;
extern s32 D_8027B380;
extern u16 D_8027B3E0;
extern s32 gCycleDisabled;
extern s32 hudTextureHandle;
extern s32 D_802B0868;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern s32 gSineIndex;
extern f32 meterSlots;
extern s32 D_802C4CA4;
extern s32 sViewportStates;
extern s32 D_802CA278;

void func_801E5280(s32 arg0) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv1;
    s32 var_s0;
    u16 *temp_s0;
    u16 var_v0;
    u32 temp_v1;
    u32 temp_v1_2;

    if (gMenuResult >= 3) {
        func_801E34B0(1, D_8027B380, D_8027B350 + (f32) D_802CA278, D_8027B354 + (f32) D_802B0868, 1.0f, 0, 1.0f);
    } else {
        func_801E34B0(1, D_8027B370, D_8027B350 + (f32) D_802CA278, D_8027B354 + (f32) D_802B0868, 1.0f, 0, 1.0f);
    }
    temp_fv1 = *((f32 *)((s8 *)&meterSlots + (arg0 * 0x330)));
    if (!(temp_fv1 > 0.0f)) {
        *((u16 *)((s8 *)&D_8027B3E0 + (arg0 * 2))) = 0x4000;
    } else {
        if (temp_fv1 <= 18.0f) {
            var_fv1 = temp_fv1 * 0.055555556f;
        } else {
            var_fv1 = 1.0f;
        }
        temp_s0 = (u16 *)((s8 *)&D_8027B3E0 + (arg0 * 2));
        *temp_s0 = lerpAngle16(*temp_s0, (s32) ((var_fv1 * -31858.0f) + 16384.0f) & 0xFFFF, 0x3E19999A);
    }
    setHudElement(4, D_8027B374 + 0x20, D_8027B374, 0x10, 0x17, (s32) (((D_8027B350 + (f32) D_802CA278) * gHudScaleX) + 1.0f), (s32) (((D_8027B354 + (f32) D_802B0868) * gHudScaleY) - 1.0f), -6, 0x10, 6, 0, *((s16 *)((s8 *)&D_8027B3E0 + (arg0 * 2))) - 0x3E8, 0xFF);
    if (gMenuResult < 3) {
        temp_fv1_2 = *((f32 *)((s8 *)&meterSlots + (arg0 * 0x330)));
        D_8025F680 = 1;
        if (temp_fv1_2 > 0.0f) {
            temp_fv1_3 = temp_fv1_2 * 0.055555556f;
            if (temp_fv1_3 < 0.1f) {
                D_8025F686 = 0xF800;
                D_8025F684 = 0xF800;
                temp_v1 = gSineIndex & 7;
                var_s0 = temp_v1 < 5U;
                if ((temp_v1 == 0) && (*((s32 *)((s8 *)&sViewportStates + (arg0 * 0x330))) & 2) && (*((f32 *)((s8 *)&D_802C4CA4 + (arg0 * 0x330))) == 0.0f) && (gCycleDisabled == 0) && (gMenuResult < 2)) {
                    startSoundEffect(0x2A, 0xF0, 0, 5, 0x6e);
                }
            } else if (temp_fv1_3 < 0.2f) {
                D_8025F686 = 0xF800;
                D_8025F684 = 0xF800;
                temp_v1_2 = gSineIndex & 0xF;
                var_s0 = temp_v1_2 < 9U;
                if ((temp_v1_2 == 0) && (*((s32 *)((s8 *)&sViewportStates + (arg0 * 0x330))) & 2) && (*((f32 *)((s8 *)&D_802C4CA4 + (arg0 * 0x330))) == 0.0f) && (gCycleDisabled == 0) && (gMenuResult < 2)) {
                    startSoundEffect(0x2A, 0xFF, 0, 5, 0x6e);
                }
            } else {
                var_s0 = 1;
                if (temp_fv1_3 < 0.33f) {
                    var_v0 = 0xF800;
                } else {
                    var_v0 = 0xFFC0;
                    if (!(temp_fv1_3 < 0.66f)) {
                        var_s0 = 1;
                        var_v0 = 0x7C0;
                    }
                }
                D_8025F686 = var_v0;
                D_8025F684 = var_v0;
            }
            if (var_s0 != 0) {
                func_80207B38(hudTextureHandle, D_8025F684, D_8025F684);
                func_801E34B0(0xD, D_8027B378, (s32) (D_8027B358 + (f32) D_802CA278), (s32) (D_8027B35C + (f32) D_802B0868), 1.0f, 0, 1.0f);
            }
        }
        D_8025F680 = 0;
    }
}
