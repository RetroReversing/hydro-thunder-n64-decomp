s32 firstListNode(void *);
void *nextListNode(void *, void *);
void *func_801F1C6C(void *, f32, f32, f32);
void func_80214674(f32 *, void *, f32, f32, f32);
void vec3Scale(f32 *, f32 *, f32);
void vec3Add(void *, void *);
void vec3ScaleInPlace(void *, f32);
f32 randomFloat01(void);
extern u8 D_8026CC10[];
extern s32 gSineIndex;
extern u8 gSineTable[];

void func_801DEA5C(void *arg0) {
    f32 sp18[3];
    u8 *tbl;
    u8 *temp_fp;
    u8 *temp_s4;
    u8 *temp_s3;
    u8 *temp_s0, *temp_s2, *temp_v0;
    s32 var_s1, var_s5;
    u32 var_s5_2;
    f32 temp_fv0, temp_fv1, temp_fv0_2, temp_fv0_3, temp_fv0_4, temp_fv0_5, temp_fv1_2, temp_fs0, temp_fs1;

    tbl = gSineTable;
    temp_fp = *(u8 **)((u8 *)arg0 + 0xB8);
    temp_s4 = D_8026CC10 + *(s32 *)temp_fp * 0x60;
    var_s5 = firstListNode((u8 *)arg0 + 0xC8);
    if (var_s5 != 0) {
        do {
            var_s1 = firstListNode((u8 *)var_s5 + 0xC);
            if (var_s1 != 0) {
                do {
                    temp_fv1 = *(f32 *)(var_s1 + 0x28) * *(f32 *)(temp_s4 + 0x40);
                    *(f32 *)(var_s1 + 0x28) = temp_fv1;
                    if (temp_fv1 > 0.075f) {
                        temp_s0 = (u8 *)var_s1 + 4;
                        temp_s2 = (u8 *)var_s1 + 0x10;
                        vec3Add(temp_s0, temp_s2);
                        vec3Add(temp_s0, *(u8 **)(var_s1 + 0x34) + 0x2C);
                        temp_fv0 = *(f32 *)(temp_s4 + 0x4C);
                        if (temp_fv0 != 1.0f) {
                            vec3ScaleInPlace(temp_s2, temp_fv0);
                        }
                        *(f32 *)(var_s1 + 0x14) = *(f32 *)(var_s1 + 0x14) + *(f32 *)(temp_s4 + 0x5C);
                        *(f32 *)(var_s1 + 0x1C) = *(f32 *)(var_s1 + 0x1C) * *(f32 *)(temp_s4 + 0x20);
                        *(f32 *)(var_s1 + 0x20) = *(f32 *)(var_s1 + 0x20) * *(f32 *)(temp_s4 + 0x24);
                        *(s32 *)(var_s1 + 0x2C) = *(s32 *)(var_s1 + 0x2C) + 1;
                        *(f32 *)(var_s1 + 0x30) = *(f32 *)(var_s1 + 0x30) * *(f32 *)(temp_s4 + 0x34);
                    } else {
                        *(s32 *)var_s1 = *(s32 *)var_s1 | 1;
                    }
                    var_s1 = (s32) nextListNode((u8 *)var_s5 + 0xC, (void *) var_s1);
                } while (var_s1 != 0);
            }
            var_s5 = (s32) nextListNode((u8 *)arg0 + 0xC8, (void *) var_s5);
        } while (var_s5 != 0);
    }
    var_s5_2 = 0;
    do {
        temp_s3 = temp_fp + (var_s5_2 * 72 + 4);
        if (*(s32 *)temp_s3 & 1) {
            temp_fv0_2 = *(f32 *)(temp_s3 + 0x40) + *(f32 *)(temp_s4 + 0x28) * *(f32 *)(temp_s3 + 0x28);
            *(f32 *)(temp_s3 + 0x40) = temp_fv0_2;
            if (temp_fv0_2 >= 1.0f) {
loop_13:
                temp_fv0_3 = randomFloat01();
                vec3Scale(sp18, (f32 *)(temp_s3 + 0x10), temp_fv0_3);
                if (*(s32 *)(temp_s3 + 0x44) != 0) {
                    sp18[0] += *(f32 *)(tbl + ((((u32)((gSineIndex << 0xB) + 0x4000) >> 2) & 0x3E00)));
                    sp18[1] += 2.0f * (randomFloat01() - 0.5f);
                    sp18[2] += 2.0f * (0.5f - randomFloat01());
                }
                temp_v0 = func_801F1C6C(arg0, *(f32 *)(temp_s3 + 4) + sp18[0], *(f32 *)(temp_s3 + 8) + sp18[1], *(f32 *)(temp_s3 + 0xC) + sp18[2]);
                if (temp_v0 != NULL) {
                    *(u8 **)(temp_v0 + 0x34) = temp_s3;
                    temp_fs0 = (randomFloat01() * *(f32 *)(tbl + (((gSineIndex << 9) & 0x3E00))) * -0.33f) + (*(f32 *)(temp_s3 + 0x28) * 0.33f);
                    temp_fs1 = 0.5f - randomFloat01();
                    func_80214674(sp18, temp_s3 + 0x1C, temp_fs0, temp_fs1, (*(f32 *)(tbl + ((((u32)((gSineIndex << 0xC) + 0x4000) >> 2) & 0x3C00))) * 0.33f * randomFloat01()) + (*(f32 *)(temp_s3 + 0x28) * -0.33f));
                    vec3Scale((f32 *)(temp_v0 + 0x10), sp18, *(f32 *)(temp_s4 + 0x44) + (randomFloat01() * *(f32 *)(temp_s4 + 0x48)));
                    *(f32 *)(temp_v0 + 0x30) = *(f32 *)(temp_s4 + 0x2C) + (temp_fv0_3 * *(f32 *)(temp_s4 + 0x30));
                    *(f32 *)(temp_v0 + 0x1C) = (temp_fv0_3 * *(f32 *)(temp_s4 + 0x18)) + 1.0f;
                    temp_fv0_4 = randomFloat01();
                    *(f32 *)(temp_v0 + 0x20) = (temp_fv0_4 * *(f32 *)(temp_s4 + 0x1C)) + 1.0f;
                    temp_fv0_5 = *(f32 *)(temp_s4 + 0x38) + (temp_fv0_4 * *(f32 *)(temp_s4 + 0x3C));
                    *(f32 *)(temp_v0 + 0x28) = temp_fv0_5;
                    if (temp_fv0_5 > 1.0f) {
                        *(f32 *)(temp_v0 + 0x28) = 1.0f;
                    }
                    temp_fv1_2 = *(f32 *)(temp_s3 + 0x40) - 0.999f;
                    *(f32 *)(temp_s3 + 0x40) = temp_fv1_2;
                    if (temp_fv1_2 >= 1.0f) {
                        goto loop_13;
                    }
                }
            }
            *(u32 *)(temp_s3 + 0x3C) = *(u32 *)(temp_s3 + 0x3C) + 1;
            vec3Add(temp_s3 + 4, temp_s3 + 0x2C);
            if ((*(s32 *)temp_s3 & 2) && *(u32 *)(temp_s3 + 0x3C) >= 4U) {
                *(s32 *)temp_s3 = 0;
            }
        }
        var_s5_2 += 1;
    } while (var_s5_2 < 4U);
}
