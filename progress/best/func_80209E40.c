s16 func_80209E30();
extern char gSlotFlagTable[];
extern char D_8025F54C[];
extern char D_8025F554[];
extern char gStickScrollAxis[];
extern char D_8025F564[];
extern f64 D_80270630;
extern f64 D_80270638;
extern char D_802C1008[];
extern char D_802C100A[];
extern char D_802C100C[];

void func_80209E40(s32 arg0) {
    f32 temp_ft0;
    f32 var_ft0;
    s32 temp_s2;
    s32 temp_s3;
    s32 var_v0;
    s32 var_v1;
    u16 *temp_s0;
    u16 *temp_s1;
    u16 temp_a0;
    s16 temp_v0;

    temp_s2 = arg0 * 2;
    temp_s3 = temp_s2 + arg0;
    temp_s3 = temp_s3 * 2;
    temp_a0 = *(u16 *)(D_802C1008 + temp_s3);
    temp_s1 = (u16 *)(gSlotFlagTable + temp_s2);
    temp_s0 = (u16 *)(D_8025F54C + temp_s2);
    *temp_s1 = temp_a0;
    temp_v0 = func_80209E30(temp_a0, *temp_s0);
    *(s16 *)(D_8025F554 + temp_s2) = temp_v0;
    *temp_s0 = *temp_s1;
    temp_ft0 = (f32) ((f64) (f32) *(s16 *)(D_802C100A + temp_s3) / D_80270630);
    var_v0 = 1;
    if (!(temp_ft0 >= -0.01f)) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (!(temp_ft0 <= 0.01f)) {
        var_v1 = 0;
    }
    if (var_v0 & var_v1) {
        var_ft0 = 0.0f;
    } else if (!(temp_ft0 < 0.0f)) {
        var_ft0 = temp_ft0 * temp_ft0;
    } else {
        var_ft0 = -(temp_ft0 * temp_ft0);
    }
    *(s16 *)(gStickScrollAxis + arg0 * 2) = (s16) (s32) ((f64) var_ft0 * D_80270638);
    *(s16 *)(D_8025F564 + arg0 * 2) = *(s16 *)(D_802C100C + (arg0 * 2 + arg0) * 2);
}
