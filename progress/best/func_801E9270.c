f32 func_8021476C(s32, s32);
extern s32 D_802A86A8;
extern s32 activeMeterSlot;
extern f32 D_802C4CA4;
extern f32 D_802C4CA8;
extern f32 gEffectRecords;
extern s32 D_802C4E00;

f32 func_801E9270(f32 arg0) {
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fs2;
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv1;
    s32 temp_a1;
    s32 temp_v1;
    void *temp_v0;

    if ((activeMeterSlot == D_802A86A8) || (temp_a1 = (D_802A86A8 * 51) << 4, (*(f32 *)((s8 *)&D_802C4CA4 + temp_a1) == 0.0f)))
    {
        return 0.0f;
    }
    temp_v1 = (activeMeterSlot * 51) << 4;
    temp_v0 = (s8 *)&gEffectRecords + temp_v1;
    temp_fv1 = *(f32 *)((s8 *)temp_v0 + 0x14);
    temp_ft1 = *(f32 *)((s8 *)&D_802C4CA8 + temp_a1);
    var_fs2 = temp_fv1 - temp_ft1;
    if (var_fs2 < 0.1f)
    {
        var_fs2 = 0.1f;
    }
    temp_fv0 = *(f32 *)((s8 *)temp_v0 + 0x1C);
    temp_fv1 = temp_fv0 - temp_fv1;
    var_fs0 = temp_fv1 / arg0;
    temp_ft1 = temp_fv1 / (temp_fv0 - temp_ft1);
    if (0.0f > var_fs0)
    {
        var_fs0 = 0.0f;
    }
    var_ft0 = func_8021476C(*(s32 *)((s8 *)&D_802C4E00 + temp_v1) + 0x88, temp_a1);
    if (var_ft0 < var_fs0)
    {
        var_ft0 = var_fs0;
    }
    var_fv1 = ((1.0f - temp_ft1) * var_fs0);
    var_fv1 += ((temp_ft1 * var_ft0));
    if (var_fv1 < var_fs0)
    {
        var_fv1 = var_fs0;
    }
    else if (var_ft0 < var_fv1)
    {
        var_fv1 = var_ft0;
    }
    if (var_fv1 != 0.0f)
    {
        var_ft0 = var_fs2 / var_fv1;
        if (var_ft0 < 0.019f)
        {
            var_ft0 = 0.019f;
        }
        else if (arg0 < var_ft0)
        {
            var_ft0 = arg0;
        }
        var_fv0 = var_ft0;
    }
    else
    {
      var_fv0 = arg0;
    }
    return var_fv0;
}
