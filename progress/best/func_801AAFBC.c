void drawPartList(s32, s32, s32);
void transformScaledPoint(f32 *, void *, s32, void *);
void matrixPushConcat(void *);
void matrixPopN(s32);
void applyNodeCombineOp(void *, void *, void *);
void setNodeSideRotationFromMatrix(void *);
void buildYawTransform(void *);
extern s32 D_80256220[];
extern s32 D_8025622C[];
extern f32 D_80267F40[];
extern s32 D_80273DC0[];
extern s32 D_80273E30[];
extern s32 D_80273EA0[];
extern void *matrixStackTop;

void func_801AAFBC(void *arg0, void *arg1) {
    char sp10[0x70];
    char sp80[0x70];
    char spF0[0x70];
    f32 sp160[3];
    s32 sp170[2];
    void *var_a0;
    char *var_s0;
    f32 temp_fs0;
    s32 temp_v0;
    u32 var_s1;
    void *temp_s1;

    if ((*(s32 *)arg0 != 0) && (*(s32 *)((char *)arg0 + 4) != 0)) {
        temp_s1 = (char *)arg1 + 0x24;
        transformScaledPoint(sp160, D_80256220, *(s32 *)((char *)arg1 + 0x54), temp_s1);
        temp_fs0 = (*(f32 *)((char *)matrixStackTop + 8) * sp160[0]) + (*(f32 *)((char *)matrixStackTop + 0x14) * sp160[1]) + (*(f32 *)((char *)matrixStackTop + 0x20) * sp160[2]) + *(f32 *)((char *)matrixStackTop + 0x2C);
        transformScaledPoint(sp160, D_8025622C, *(s32 *)((char *)arg1 + 0x54), temp_s1);
        if (((*(f32 *)((char *)matrixStackTop + 8) * sp160[0]) + (*(f32 *)((char *)matrixStackTop + 0x14) * sp160[1]) + (*(f32 *)((char *)matrixStackTop + 0x20) * sp160[2]) + *(f32 *)((char *)matrixStackTop + 0x2C)) <= temp_fs0) {
            sp170[0] = 0;
            sp170[1] = 1;
        } else {
            sp170[0] = 1;
            sp170[1] = 0;
        }
        var_s1 = 0;
        matrixPushConcat(D_80273DC0);
        setNodeSideRotationFromMatrix(sp10);
        matrixPushConcat(sp10);
        buildYawTransform(sp80);
        applyNodeCombineOp(spF0, sp10, sp80);
        matrixPopN(2);
        var_s0 = sp10;
        do {
            temp_v0 = *(s32 *)(var_s0 + 0x160);
            if (temp_v0 == 0) {
                if (D_80267F40[*((u8 *)arg0 + 8)] > 0.0f) {
                    var_a0 = D_80273E30;
                    goto block_17;
                }
            } else if (temp_v0 == 1) {
                if (D_80267F40[*((u8 *)arg0 + 9)] > 0.0f) {
                    var_a0 = D_80273EA0;
block_17:
                    matrixPushConcat(var_a0);
                    matrixPushConcat(spF0);
                    drawPartList(*(s32 *)((char *)arg0 + 4), 0xF, 1);
                    matrixPopN(2);
                }
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 < 2U);
    }
}
