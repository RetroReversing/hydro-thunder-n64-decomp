extern char D_802C4E00[];
extern char D_802C4D6C[];
extern char effectSlots[];
extern s32 activeMeterSlot;
extern u32 gTrackPointCount;
extern char *gTrackPoints;
extern f64 D_802683D8;
extern f64 D_802683E0;

s32 findBoundsNodeAt(s32 *, f32 *, s32);
s32 func_801FF658(s32, f32 *, char *, s32);
s32 updateTrackSample(s32, f32 *, char *);
void vec2Normalize(f32 *);

void func_801AFE48(s32 arg0) {
    f32 vec[4];
    f32 vec2[4];
    f32 sp28;
    f32 sp2C;
    s32 sp30;
    char *temp_v0;
    char *temp_v1;
    f32 var_fv0;
    f64 t;
    s32 temp_a2;
    s32 temp_s0;

    if ((u32) arg0 < 4U) {
        temp_v0 = *(char **) (*(char **) (D_802C4E00 + activeMeterSlot * 0x330) + 0xE0);
        vec[0] = *(f32 *) (temp_v0 + 0x0);
        vec[1] = *(f32 *) (temp_v0 + 0x8);
        vec2[0] = *(f32 *) (temp_v0 + 0x24);
        vec2[1] = *(f32 *) (temp_v0 + 0x2C);
        vec2Normalize(vec2);
        sp28 = vec2[1];
        sp2C = -vec2[0];
        t = (f64) arg0;
        if (arg0 < 0) {
            t += D_802683D8;
        }
        vec[2] = (vec2[0] * 80.0f + vec[0] + (-vec2[1]) * 70.0f) + (vec2[1] * 45.0f) * (f32) t;
        t = (f64) arg0;
        if (arg0 < 0) {
            t += D_802683E0;
        }
        var_fv0 = (vec2[1] * 80.0f + vec[1] + vec2[0] * 70.0f) + ((-vec2[0]) * 45.0f) * (f32) t;
        vec[3] = var_fv0;
    } else if ((u32) (arg0 - 4) < gTrackPointCount) {
        temp_v1 = gTrackPoints + (arg0 * 0x14 - 0x50);
        vec[2] = *(f32 *) (temp_v1 + 0x4);
        var_fv0 = *(f32 *) (temp_v1 + 0xC);
        vec[3] = var_fv0;
    } else {
        return;
    }
    temp_a2 = *(s32 *) (D_802C4D6C + activeMeterSlot * 0x330);
    if (temp_a2 != 0) {
        if (findBoundsNodeAt(&sp30, &vec[2], temp_a2) != 0) {
            temp_s0 = arg0 * 0x330;
            func_801FF658(sp30, &vec[2], effectSlots + temp_s0, 0);
            updateTrackSample(sp30, &vec[2], effectSlots + 0xE4 + temp_s0);
        }
    }
}
