extern s32 drawPartList(s32, s32, s32);
extern s32 transformScaledPoint(f32 *, void *, s32, void *);
extern s32 matrixPushConcat(void *);
extern s32 matrixPopN(s32);
extern s32 applyNodeCombineOp(void *, void *, void *);
extern s32 setNodeSideRotationFromMatrix(void *);
extern s32 buildYawTransform(void *);
extern s32 D_8025625C;
extern s32 D_80256268;
extern f32 D_80267FB8[];
extern s32 D_80273F10;
extern s32 D_80273F80;
extern s32 D_80273FF0;
extern void *matrixStackTop;

void func_801AB7F8(void *arg0, void *arg1) {
    f64 sp10[14];
    f64 sp80[14];
    f64 spF0[14];
    f32 sp160[3];
    s32 sp170[2];
    void *var_a0;
    s32 *var_s0;
    f32 temp_fs0;
    s32 temp_v0;
    u32 var_s1;
    void *temp_s1;

    if ((*(s32 *)arg0 != 0) && (*(s32 *)((u8 *)arg0 + 4) != 0)) {
        temp_s1 = (u8 *)arg1 + 0x24;
        transformScaledPoint(sp160, &D_8025625C, *(s32 *)((u8 *)arg1 + 0x54), temp_s1);
        temp_fs0 = (*(f32 *)((u8 *)matrixStackTop + 8) * sp160[0]) + (*(f32 *)((u8 *)matrixStackTop + 0x14) * sp160[1]) + (*(f32 *)((u8 *)matrixStackTop + 0x20) * sp160[2]) + *(f32 *)((u8 *)matrixStackTop + 0x2C);
        transformScaledPoint(sp160, &D_80256268, *(s32 *)((u8 *)arg1 + 0x54), temp_s1);
        if (((*(f32 *)((u8 *)matrixStackTop + 8) * sp160[0]) + (*(f32 *)((u8 *)matrixStackTop + 0x14) * sp160[1]) + (*(f32 *)((u8 *)matrixStackTop + 0x20) * sp160[2]) + *(f32 *)((u8 *)matrixStackTop + 0x2C)) <= temp_fs0) {
            sp170[0] = 0;
            sp170[1] = 1;
        } else {
            sp170[0] = 1;
            sp170[1] = 0;
        }
        var_s1 = 0;
        matrixPushConcat(&D_80273F10);
        setNodeSideRotationFromMatrix(sp10);
        matrixPushConcat(sp10);
        buildYawTransform(sp80);
        applyNodeCombineOp(spF0, sp10, sp80);
        matrixPopN(2);
        var_s0 = (s32 *)sp10;
        do {
            temp_v0 = *(s32 *)((u8 *)var_s0 + 0x160);
            if (temp_v0 == 0) {
                if (D_80267FB8[*((u8 *)arg0 + 8)] > 0.0f) {
                    var_a0 = &D_80273F80;
                    goto block_17;
                }
                var_s1 += 1;
            } else if (temp_v0 == 1) {
                if (D_80267FB8[*((u8 *)arg0 + 9)] > 0.0f) {
                    var_a0 = &D_80273FF0;
                    goto block_17;
                }
                var_s1 += 1;
            } else {
                var_s1 += 1;
            }
            goto next;
block_17:
            var_s1 += 1;
            matrixPushConcat(var_a0);
            matrixPushConcat(spF0);
            drawPartList(*(s32 *)((u8 *)arg0 + 4), 0xF, 1);
            matrixPopN(2);
next:
            var_s0 += 1;
        } while (var_s1 < 2U);
    }
}
