extern f32 D_8027A1F0;
extern f32 D_8027A1F4;
extern f32 gPlaneHitValue;
extern f32 D_8027A1FC;
extern f32 D_8027A200;
extern f32 D_8027A204;
extern f32 D_8027A208;
extern f32 D_8027A20C;
extern f32 D_8027A210;

typedef struct {
    f32 m0;
    char pad4[0x4];
    f32 m8;
} Rec_func_801DBEA0_arg0;
typedef struct {
    char pad0[0x1C];
    f32 m1C;
    char pad20[0x4];
    f32 m24;
    f32 m28;
    char pad2C[0x4];
    f32 m30;
    f32 m34;
    char pad38[0x4];
    f32 m3C;
} Rec_func_801DBEA0_arg1;

s32 func_801DBEA0(void *arg0, void *arg1) {
    f32 zero = 0.0f;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_fv0;

    temp_ft4 = (((Rec_func_801DBEA0_arg0 *) arg0)->m8) - (((Rec_func_801DBEA0_arg1 *) arg1)->m24);
    D_8027A204 = (((Rec_func_801DBEA0_arg1 *) arg1)->m28) - (((Rec_func_801DBEA0_arg1 *) arg1)->m1C);
    temp_fa1 = (((Rec_func_801DBEA0_arg0 *) arg0)->m0) - (((Rec_func_801DBEA0_arg1 *) arg1)->m1C);
    temp_ft0 = (((Rec_func_801DBEA0_arg1 *) arg1)->m30) - (((Rec_func_801DBEA0_arg1 *) arg1)->m24);
    temp_ft3 = (((Rec_func_801DBEA0_arg1 *) arg1)->m34) - (((Rec_func_801DBEA0_arg1 *) arg1)->m1C);
    temp_ft2 = ((temp_ft4 * D_8027A204) - (temp_fa1 * temp_ft0)) * gPlaneHitValue;
    D_8027A200 = temp_ft4;
    
    temp_fa0 = (((Rec_func_801DBEA0_arg1 *) arg1)->m3C) - (((Rec_func_801DBEA0_arg1 *) arg1)->m24);
    D_8027A208 = temp_ft0;
    D_8027A1FC = temp_fa1;
    D_8027A20C = temp_ft3;
    D_8027A210 = temp_fa0;
    D_8027A1F4 = temp_ft2;
    if (temp_ft2 < zero) {
        return 0;
    }
    temp_fv0 = ((temp_fa1 * temp_fa0) - (temp_ft4 * temp_ft3)) * gPlaneHitValue;
    D_8027A1F0 = temp_fv0;
    if (zero <= temp_fv0) {
        if ((temp_fv0 + temp_ft2) <= 1.0f) {
            return 1;
        }
    }
    return 0;
}
