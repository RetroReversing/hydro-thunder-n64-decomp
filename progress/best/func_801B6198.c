#define FLD(p, type, off) (*(type *) ((char *) (p) + (off)))

s32 initNamedModelPair(void *, s32);
void *allocObject(s32);
s32 copyVec3(void *, void *);
extern char gSineTable[];
extern char func_801B6998[];
extern char func_801B6BA4[];

s32 func_801B6198(void *arg0, s32 arg1) {
    f32 var_fv0;
    f32 var_fv1;
    s32 var_s1;
    s32 var_v0;
    u16 temp_v0_2;
    void *temp_v0;

    var_s1 = arg1;
    temp_v0 = allocObject(0x3C);
    if (temp_v0 != NULL) {
        temp_v0_2 = FLD(arg0, u16, 0xA);
        switch (temp_v0_2) {
        case 3:
            var_fv0 = 100.0f;
            var_fv1 = 10.0f;
            var_s1 += 1;
            var_v0 = 0xAF;
            FLD(temp_v0, s8, 0) = 0;
            FLD(temp_v0, s32, 0x24) = var_v0;
            FLD(temp_v0, f32, 0x38) = var_fv0;
            FLD(temp_v0, f32, 0x28) = var_fv1;
            break;
        case 2:
            var_fv0 = 175.0f;
            var_fv1 = 15.0f;
            var_s1 += 2;
            var_v0 = 0xB9;
            FLD(temp_v0, s8, 0) = 0;
            FLD(temp_v0, s32, 0x24) = var_v0;
            FLD(temp_v0, f32, 0x38) = var_fv0;
            FLD(temp_v0, f32, 0x28) = var_fv1;
            break;
        case 1:
            var_fv0 = 250.0f;
            var_fv1 = 30.0f;
            var_s1 += 3;
            var_v0 = 0xC3;
            FLD(temp_v0, s8, 0) = 0;
            FLD(temp_v0, s32, 0x24) = var_v0;
            FLD(temp_v0, f32, 0x38) = var_fv0;
            FLD(temp_v0, f32, 0x28) = var_fv1;
            break;
        case 8:
            initNamedModelPair(temp_v0, FLD(arg0, s32, 0xC));
            var_fv0 = 100.0f;
            var_fv1 = 10.0f;
            var_s1 += 4;
            var_v0 = 0xAF;
            FLD(temp_v0, s32, 0x24) = var_v0;
            FLD(temp_v0, f32, 0x38) = var_fv0;
            FLD(temp_v0, f32, 0x28) = var_fv1;
            break;
        case 7:
            initNamedModelPair(temp_v0, FLD(arg0, s32, 0xC));
            var_fv0 = 175.0f;
            var_fv1 = 15.0f;
            var_s1 += 5;
            var_v0 = 0xB9;
            FLD(temp_v0, s32, 0x24) = var_v0;
            FLD(temp_v0, f32, 0x38) = var_fv0;
            FLD(temp_v0, f32, 0x28) = var_fv1;
            break;
        case 6:
            initNamedModelPair(temp_v0, FLD(arg0, s32, 0xC));
            var_fv0 = 250.0f;
            var_fv1 = 30.0f;
            var_s1 += 6;
            var_v0 = 0xC3;
            FLD(temp_v0, s32, 0x24) = var_v0;
            FLD(temp_v0, f32, 0x38) = var_fv0;
            FLD(temp_v0, f32, 0x28) = var_fv1;
            break;
        }
        copyVec3((char *) temp_v0 + 0x2C, (char *) arg0 + 0x24);
        FLD(arg0, void *, 0x10) = temp_v0;
        FLD(temp_v0, s32, 0x20) = var_s1 * 0x1D4C;
        if (var_s1 & 1) {
            FLD(temp_v0, s32, 0x24) = -FLD(temp_v0, s32, 0x24);
        }
        FLD(arg0, f32, 0x24) = FLD(temp_v0, f32, 0x38) * *(f32 *) (gSineTable + (((FLD(temp_v0, s32, 0x20) + 0x4000) >> 2) & 0x3FFC)) + FLD(temp_v0, f32, 0x2C);
        FLD(arg0, f32, 0x2C) = FLD(temp_v0, f32, 0x38) * *(f32 *) (gSineTable + ((FLD(temp_v0, s32, 0x20) >> 2) & 0x3FFC)) + FLD(temp_v0, f32, 0x34);
        FLD(arg0, void *, 0xA8) = func_801B6998;
        FLD(arg0, f32, 0x28) = *(f32 *) (gSineTable + ((FLD(temp_v0, s32, 0x20) >> 2) & 0x3FFC)) * FLD(temp_v0, f32, 0x28) + FLD(temp_v0, f32, 0x30);
        if (FLD(temp_v0, s8, 0) != 0) {
            FLD(arg0, void *, 0xAC) = func_801B6BA4;
        }
    }
    return 0;
}
