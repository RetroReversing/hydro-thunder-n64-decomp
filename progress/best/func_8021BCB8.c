s32 emitSegmentChains(s32, s32, s32, s32, s32);
extern s32 gMenuResult;
extern s32 D_80262508;
extern s32 D_80285680;
extern s32 chainSegUsed;
extern s32 chainSegs;
extern s32 chainSegCount;

s32 func_8021BCB8(s32 arg0, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    f32 temp_fv0;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 temp_v1;
    s32 var_t7;
    s32 var_v0;
    u32 var_t2;
    u32 var_t3;
    u32 var_t5;
    s32 *var_t0;
    s32 *temp_a0;
    s32 *temp_t4;
    s32 *temp_t6;
    s32 *var_t1;

    if (gMenuResult >= 2) {
        return 0;
    }
    if (arg0 >= 0xD) {
        return 0;
    }
    temp_t4 = *((s32 **) ((u8 *) &D_80262508 + arg0 * 4));
    chainSegCount = 0;
    var_t5 = 0;
    if (((u32 *) temp_t4)[2] != 0) {
        var_t7 = 0;
        do {
            var_t3 = 0;
            var_t2 = 0;
            temp_t6 = (s32 *) ((u8 *) ((s32 *) temp_t4)[1] + var_t7);
            var_t1 = temp_t6;
            var_t0 = (s32 *) ((u8 *) &chainSegs + chainSegCount * 0x18);
            do {
                temp_a0 = (s32 *) ((u8 *) temp_t4[0] + (*(u16 *) ((u8 *) var_t1 + 0x1C)) * 0xC);
                var_fv0 = *(f32 *) temp_a0;
                if (!(var_fv0 >= 0.0f)) {
                    var_fv0 = -var_fv0;
                }
                var_v0 = var_t3 < 2U;
                if (!(var_fv0 > 0.5f)) {
                    var_fv0_2 = *(f32 *) ((u8 *) temp_a0 + 4);
                    if (!(var_fv0_2 >= 0.0f)) {
                        var_fv0_2 = -var_fv0_2;
                    }
                    var_v0 = var_t3 < 2U;
                    if (!(var_fv0_2 > 0.5f)) {
                        temp_fv0 = *(f32 *) ((u8 *) temp_a0 + 8);
                        if (!(temp_fv0 >= 0.0f)) {
                            if (-temp_fv0 > 0.5f) {
                                var_v0 = var_t3 < 2U;
                                goto block_19;
                            }
                            goto block_22;
                        }
                        if (!(temp_fv0 > 0.5f)) {
                            var_t2 += 1;
                        } else {
                            goto block_19;
                        }
                    } else {
                        goto block_19;
                    }
                } else {
block_19:
                    if (var_v0 != 0) {
                        *var_t0 = (s32) temp_a0;
                    }
                    var_t0 += 1;
                    var_t3 += 1;
block_22:
                    var_t2 += 1;
                }
                var_t1 = (s32 *) ((u8 *) var_t1 + 8);
            } while (var_t2 < 3U);
            temp_v1 = chainSegCount * 0x18;
            *(s32 *) ((u8 *) &D_80285680 + temp_v1) = (s32) temp_t6;
            *(s32 *) ((u8 *) &chainSegUsed + temp_v1) = 0;
            var_t5 += 1;
            chainSegCount += 1;
            var_t7 += 0x34;
        } while (var_t5 < ((u32 *) temp_t4)[2]);
    }
    if (chainSegCount != 0) {
        emitSegmentChains(0, arg2, arg3, arg4, arg5);
    }
    return 1;
}
