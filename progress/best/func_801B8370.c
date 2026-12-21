#define FA(p, o, t) (*(t *)((u8 *)(p) + (o)))

s32 loadNamedModel(void *);
s32 setRotationFromSine(void *, s32);
void *allocObject(s32);
extern void func_801B8FA0(void);
extern void updateVehicleWheelEffects(void);

s32 func_801B8370(void *arg0, s8 arg1) {
    void *temp_v0;
    void *var_a0;
    s32 var_a1;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_ft0;
    f32 var_ft1;
    s16 var_v0;
    s8 var_s2;
    u16 temp_v1;

    var_s2 = arg1;
    temp_v0 = allocObject(0x28);
    if (temp_v0 != NULL) {
        temp_v1 = FA(arg0, 0xA, u16);
        FA(arg0, 0xA8, void *) = (void *) func_801B8FA0;
        FA(arg0, 0x10, void *) = temp_v0;
        FA(arg0, 0xAC, void *) = (void *) updateVehicleWheelEffects;
        switch (temp_v1) {
        case 31:
            var_a0 = (u8 *) arg0 + 0x24;
            var_a1 = 0;
            var_fv0 = 17445.75f;
            var_fv1 = 17124.81f;
            var_ft0 = 17000.0f;
            var_ft1 = 18783.0f;
            var_s2 += 2;
            FA(temp_v0, 0xC, s16) = 0x3552;
            FA(temp_v0, 0xE, s16) = 0;
            FA(temp_v0, 0x10, s16) = 0x64;
            FA(temp_v0, 0x12, s8) = 0;
            FA(temp_v0, 0x13, s8) = 0;
            break;
        case 32:
            var_a0 = (u8 *) arg0 + 0x24;
            var_a1 = 0;
            var_fv0 = 17358.5f;
            var_fv1 = 16992.38f;
            var_ft0 = 16850.0f;
            var_ft1 = 18884.0f;
            var_s2 += 6;
            FA(temp_v0, 0xC, s16) = 0x1FFE;
            FA(temp_v0, 0xE, s16) = 0;
            FA(temp_v0, 0x10, s16) = 0;
            FA(temp_v0, 0x12, s8) = 0;
            FA(temp_v0, 0x13, s8) = 0;
            break;
        case 33:
            var_a0 = (u8 *) arg0 + 0x24;
            var_a1 = 0x7FF8;
            var_fv0 = 16167.25f;
            var_fv1 = 16367.23f;
            var_ft0 = 16445.0f;
            var_ft1 = 15334.0f;
            var_s2 += 4;
            FA(temp_v0, 0xC, s16) = 0x4718;
            FA(temp_v0, 0xE, s16) = 0x7FF8;
            var_v0 = 0x32;
            FA(temp_v0, 0x10, s16) = var_v0;
            FA(temp_v0, 0x12, s8) = 0;
            FA(temp_v0, 0x13, s8) = 1;
            break;
        case 34:
            var_a0 = (u8 *) arg0 + 0x24;
            var_a1 = 0x7FF8;
            var_fv0 = 16255.5f;
            var_fv1 = 16503.54f;
            var_ft0 = 16600.0f;
            var_ft1 = 15222.0f;
            var_s2 += 8;
            FA(temp_v0, 0xC, s16) = 0x71C0;
            FA(temp_v0, 0xE, s16) = 0x7FF8;
            var_v0 = 0x96;
            FA(temp_v0, 0x10, s16) = var_v0;
            FA(temp_v0, 0x12, s8) = 0;
            FA(temp_v0, 0x13, s8) = 1;
            break;
        case 35:
            var_a0 = (u8 *) arg0 + 0x24;
            var_fv0 = 17578.75f;
            var_fv1 = 17234.05f;
            var_ft0 = 17100.0f;
            var_ft1 = 19015.0f;
            var_a1 = 0;
            FA(temp_v0, 0xC, s16) = 0x2AA8;
            FA(temp_v0, 0xE, s16) = 0;
            FA(temp_v0, 0x10, s16) = 0xC8;
            FA(temp_v0, 0x12, s8) = 0;
            FA(temp_v0, 0x13, s8) = 0;
            break;
        case 36:
            var_a0 = (u8 *) arg0 + 0x24;
            var_a1 = 0x7FF8;
            var_fv0 = 16168.75f;
            var_fv1 = 16407.25f;
            var_ft0 = 16500.0f;
            var_ft1 = 15175.0f;
            var_s2 += 0xA;
            FA(temp_v0, 0xC, s16) = 0x5550;
            FA(temp_v0, 0xE, s16) = 0x7FF8;
            var_v0 = 0xFA;
            FA(temp_v0, 0x10, s16) = var_v0;
            FA(temp_v0, 0x12, s8) = 0;
            FA(temp_v0, 0x13, s8) = 1;
            break;
        default:
            break;
        }
        FA(temp_v0, 0, f32) = var_fv0;
        FA(temp_v0, 4, f32) = var_fv1;
        FA(temp_v0, 8, f32) = var_ft0;
        FA(arg0, 0x2C, f32) = var_ft1;
        setRotationFromSine(var_a0, var_a1);
        FA(temp_v0, 0x14, s32) = loadNamedModel("G_FGLOWWTHA");
        FA(temp_v0, 0x18, s32) = loadNamedModel("G_FGLOWRDHA");
        FA(temp_v0, 0x1C, s32) = loadNamedModel("G_FGLOWBLHA");
        FA(temp_v0, 0x21, s8) = (s8) (var_s2 + 0xC);
        FA(temp_v0, 0x23, s8) = (s8) (var_s2 + 0xF);
        FA(temp_v0, 0x20, s8) = var_s2;
        FA(temp_v0, 0x22, s8) = var_s2;
        FA(temp_v0, 0x24, s32) = 1;
    }
    return 0;
}
