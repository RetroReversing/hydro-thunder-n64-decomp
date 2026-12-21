s32 func_801C01A0(s32, f32 *);
void *func_801E95CC(s32 *);
void appendToPool(void *, void *);
void copyVec3(void *, s32);
extern s32 D_802779BC;
extern s32 gActiveNodeList;

void *spawnSoundEffect(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5) {
    f32 sp10;
    void *temp_v0;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 *temp_a0;
    s32 var_v1;

    if (arg0 == 0) {
        return NULL;
    }
    if (func_801C01A0(arg1, &sp10) == 0) {
        return NULL;
    }
    temp_a0 = &D_802779BC;
    if (*temp_a0 == 0) {
        return NULL;
    }
    temp_v0 = func_801E95CC((s32 *) ((u8 *) temp_a0 - 0xC));
    if (temp_v0 == NULL) {
        return NULL;
    }
    appendToPool(&gActiveNodeList, temp_v0);
    *(s32 *) ((u8 *) temp_v0 + 0) = arg5;
    if (arg5 & 1) {
        *(s32 *) ((u8 *) temp_v0 + 4) = 0;
    } else {
        *(s32 *) ((u8 *) temp_v0 + 4) = arg0;
    }
    copyVec3((u8 *) temp_v0 + 8, arg0);
    *(s32 *) ((u8 *) temp_v0 + 0x14) = arg1;
    *(s32 *) ((u8 *) temp_v0 + 0x18) = 0;
    *(s32 *) ((u8 *) temp_v0 + 0x1C) = 0;
    if (arg2 < 0.2f) {
        arg2 = 0.2f;
    } else if (arg2 > 1.0f) {
        arg2 = 1.0f;
    }
    *(f32 *) ((u8 *) temp_v0 + 0x20) = arg2 * 255.0f;
    if (arg4 < 0.0f) {
        arg4 = 0.0f;
    } else if (arg4 > 1.0f) {
        arg4 = 1.0f;
    }
    *(s32 *) ((u8 *) temp_v0 + 0x24) = (u32) (arg4 * 255.0f);
    if (arg3 < 1.0f) {
        arg3 = 1.0f;
    }
    temp_fv0 = 1.0f / arg3;
    *(f32 *) ((u8 *) temp_v0 + 0x2C) = temp_fv0;
    *(f32 *) ((u8 *) temp_v0 + 0x28) = arg3;
    *(f32 *) ((u8 *) temp_v0 + 0x34) = arg3 * arg3;
    *(f32 *) ((u8 *) temp_v0 + 0x30) = *(f32 *) ((u8 *) temp_v0 + 0x20) * temp_fv0;
    temp_fv1 = temp_fv0 * temp_fv0;
    *(f32 *) ((u8 *) temp_v0 + 0x38) = temp_fv1;
    *(f32 *) ((u8 *) temp_v0 + 0x3C) = *(f32 *) ((u8 *) temp_v0 + 0x20) * temp_fv1;
    *(f32 *) ((u8 *) temp_v0 + 0x40) = 8.381021e8f;
    var_v1 = 1;
    if (sp10 != -1.0f) {
        var_v1 = 0;
    }
    *(s32 *) ((u8 *) temp_v0 + 0x44) = var_v1;
    *(s32 *) ((u8 *) temp_v0 + 0x48) = 0;
    *(s32 *) ((u8 *) temp_v0 + 0x4C) = 0;
    *(s32 *) ((u8 *) temp_v0 + 0x50) = 0;
    return temp_v0;
}
