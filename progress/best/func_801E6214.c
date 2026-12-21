s32 func_801E6464(s32);
extern s32 gRacerModelsReady;
extern f32 D_8026DDE0;
extern f32 D_8026DDE4;
extern f32 D_8027B430;
extern f32 D_8027B434;
extern f32 gFadeLevel;
extern s32 gFadeDirection;
extern s32 gFadePrevDirection;
extern f32 gFadePrevLevel;
extern f32 gFadeStepRate;
extern u32 D_8027B454;
extern f32 gFadeStep;
extern f32 gFadeTarget;

void func_801E6214(f32 arg0, f32 arg1) {
    f32 var_fv0;
    s32 var_condition_bit;
    u32 temp_v1;
    s32 s;

    if (gRacerModelsReady != 0)
    {
        s = gFadeDirection;
        if (s != 0)
        {
            if (s <= 0)
            {
                if (s == -1)
                {
                    goto blk_c;
                }
            }
            else
            {
                if (s == 1)
                {
                    goto blk_a;
                }
                if (s == 0x45)
                {
                    goto blk_b;
                }
            }
        }
        goto after;
blk_a:
        var_fv0 = gFadeLevel + gFadeStep;
        var_condition_bit = gFadeTarget <= var_fv0;
        goto blk_10;
blk_c:
        var_fv0 = gFadeLevel + gFadeStep;
        var_condition_bit = var_fv0 <= gFadeTarget;
blk_10:
        if (var_condition_bit)
        {
            gFadeLevel = gFadeTarget;
            gFadeDirection = 0;
        }
        else
        {
          gFadeLevel = var_fv0;
        }
        goto after;
blk_b:
        temp_v1 = D_8027B454;
        D_8027B454 = temp_v1 + 1;
        switch (temp_v1)
        {
        case 0:
        case 1:
        case 2:
            gFadeLevel += gFadeStepRate * 0.33f;
            break;
        case 9:
        case 10:
            gFadeLevel -= gFadeStepRate * 0.33f;
            break;
        case 11:
            gFadeDirection = gFadePrevDirection;
            gFadeLevel = gFadePrevLevel;
            break;
        }
after:
        D_8027B430 = (f32) (s32) (((D_8026DDE0 + arg0) * 16.0f) + 0.5f) * 0.0625f;
        D_8027B434 = (f32) (s32) (((D_8026DDE4 + arg1) * 16.0f) + 0.5f) * 0.0625f;
        func_801E6464(0);
    }
}
