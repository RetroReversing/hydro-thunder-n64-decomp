#define FLD(p, type, off) (*(type *) ((char *) (p) + (off)))

s32 drawPartList(s32, s32, s32);
void transformScaledPoint(f32 *, void *, s32, void *);
void matrixPushConcat(void *);
void matrixPopN(s32);
void applyNodeCombineOp(void *, void *, void *);
void setNodeSideRotationFromMatrix(void *);
void buildYawTransform(void *);
extern char D_80256168[];
extern char D_80256174[];
extern char D_80267E08[];
extern char D_80273C00[];
extern char D_80273C70[];
extern char D_80273CE0[];
extern char D_80273D50[];
extern char *matrixStackTop;

void func_801AA7A4(void *arg0, void *arg1) {
    char sp10[0x70];
    char sp80[0x70];
    char spF0[0x70];
    f32 sp160[3];
    s32 sp170[3];
    char *var_a0;
    f32 temp_fs0;
    s32 temp_v1;
    s32 var_a0_2;
    u32 var_s0;
    char *temp_s1;

    if (FLD(arg0, s32, 0) != 0 && FLD(arg0, s32, 4) != 0) {
        temp_s1 = (char *) arg1 + 0x24;
        transformScaledPoint(sp160, D_80256168, FLD(arg1, s32, 0x54), temp_s1);
        temp_fs0 = FLD(matrixStackTop, f32, 8) * sp160[0] + FLD(matrixStackTop, f32, 0x14) * sp160[1] + FLD(matrixStackTop, f32, 0x20) * sp160[2] + FLD(matrixStackTop, f32, 0x2C);
        transformScaledPoint(sp160, D_80256174, FLD(arg1, s32, 0x54), temp_s1);
        if ((FLD(matrixStackTop, f32, 8) * sp160[0] + FLD(matrixStackTop, f32, 0x14) * sp160[1] + FLD(matrixStackTop, f32, 0x20) * sp160[2] + FLD(matrixStackTop, f32, 0x2C)) <= temp_fs0) {
            sp170[1] = 1;
            sp170[0] = 0;
            sp170[2] = 2;
        } else {
            sp170[0] = 2;
            sp170[1] = 1;
            sp170[2] = 0;
        }
        matrixPushConcat(D_80273C00);
        setNodeSideRotationFromMatrix(sp10);
        matrixPushConcat(sp10);
        buildYawTransform(sp80);
        applyNodeCombineOp(spF0, sp10, sp80);
        matrixPopN(2);
        var_s0 = 0;
        do {
            temp_v1 = sp170[var_s0];
            if (temp_v1 != 1) {
                if (temp_v1 != 0) {
                    if (temp_v1 != 2) {
                        var_s0 += 1;
                    } else {
                        if (*(f32 *) (D_80267E08 + FLD(arg0, u8, 0xA) * 4) > 0.0f) {
                            var_a0 = D_80273CE0;
                            goto block_16;
                        }
                        goto block_18;
                    }
                } else {
                    if (*(f32 *) (D_80267E08 + FLD(arg0, u8, 8) * 4) > 0.0f) {
                        var_a0 = D_80273C70;
block_16:
                        matrixPushConcat(var_a0);
                        matrixPushConcat(spF0);
                        var_a0_2 = FLD(arg0, s32, 0);
                        goto block_17;
                    }
                    goto block_18;
                }
            } else {
                if (*(f32 *) (D_80267E08 + FLD(arg0, u8, 9) * 4) > 0.0f) {
                    matrixPushConcat(D_80273D50);
                    matrixPushConcat(spF0);
                    var_a0_2 = FLD(arg0, s32, 4);
block_17:
                    drawPartList(var_a0_2, 0xF, 1);
                    matrixPopN(2);
                }
block_18:
                var_s0 += 1;
            }
        } while (var_s0 < 3U);
    }
}
