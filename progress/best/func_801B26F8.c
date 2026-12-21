#define FLD(p, type, off) (*(type *) ((char *) (p) + (off)))

void unpackFixedTransform(void *, void *);
s32 getPoolMark(void);
void func_801EF774(s32);
void *loadNamedModel(s32);
void *allocObject(s32);
s32 atan2Angle16(void);

void *func_801B26F8(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp28;
    s32 sp9C;
    void *temp_v0_2;
    void *temp_v0_3;
    s32 *var_s0;
    s32 *var_s0_2;
    s32 *var_s3;
    s32 *var_s3_2;
    u16 temp_s5;
    u32 var_s2;
    u32 var_s2_2;
    void *temp_v0;
    char *var_s1;
    char *var_s1_2;

    if (arg1 != NULL) {
        FLD(arg1, u16, 0) = 0;
        FLD(arg1, s16, 2) = 0;
        FLD(arg1, void *, 4) = NULL;
        FLD(arg1, void *, 8) = NULL;
        sp9C = getPoolMark();
        temp_v0 = loadNamedModel(arg0);
        if (temp_v0 != NULL) {
            temp_s5 = FLD(temp_v0, u16, 0);
            if (arg2 != 0) {
                temp_v0_2 = allocObject(temp_s5 * 0xC);
                var_s3 = temp_v0_2;
                if (temp_v0_2 != NULL) {
                    var_s2 = 0;
                    if (temp_s5 != 0) {
                        var_s1 = (char *) temp_v0 + (FLD(temp_v0, u16, 2) * 0x74 + 8);
                        var_s0 = (s32 *) ((char *) temp_v0_2 + 8);
                        do {
                            unpackFixedTransform(var_s1, &sp28);
                            *var_s3 = sp4C;
                            var_s1 += 0x44;
                            var_s2 += 1;
                            FLD(var_s0, f32, (var_s2 - 1) * 0x30 - 4) = sp50;
                            var_s3 += 3;
                            FLD(var_s0, s32, (var_s2 - 1) * 0x30) = sp54;
                        } while (var_s2 < temp_s5);
                    }
                    FLD(arg1, void *, 4) = temp_v0_2;
                    goto block_8;
                }
                goto block_21;
            }
block_8:
            if (arg3 != 0) {
                temp_v0_3 = allocObject(temp_s5 * 0xC);
                var_s3_2 = temp_v0_3;
                if (temp_v0_3 != NULL) {
                    var_s2_2 = 0;
                    if (temp_s5 != 0) {
                        var_s1_2 = (char *) temp_v0 + (FLD(temp_v0, u16, 2) * 0x74 + 8);
                        var_s0_2 = (s32 *) ((char *) temp_v0_3 + 4);
                        do {
                            unpackFixedTransform(var_s1_2, &sp28);
                            FLD(var_s0_2, s32, var_s2_2 * 0x30 + 4) = atan2Angle16();
                            FLD(var_s0_2, s32, var_s2_2 * 0x30) = atan2Angle16();
                            var_s1_2 += 0x44;
                            var_s2_2 += 1;
                            *var_s3_2 = atan2Angle16();
                            var_s3_2 += 3;
                        } while (var_s2_2 < temp_s5);
                    }
                    FLD(arg1, void *, 8) = temp_v0_3;
                    goto block_20;
                }
block_21:
                func_801EF774(sp9C);
                goto block_22;
            }
block_20:
            FLD(arg1, s16, 2) = 1;
            FLD(arg1, u16, 0) = temp_s5;
            func_801EF774(sp9C);
            return arg1;
        }
    }
block_22:
    return NULL;
}
