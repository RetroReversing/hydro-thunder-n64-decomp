#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
M2C_UNK drawPartList(s32, M2C_UNK, M2C_UNK);
M2C_UNK initFixedNode(s32 *, f32, s32, f32);
M2C_UNK func_802309D0(s32 *, M2C_UNK, s32, s32);
M2C_UNK matrixPushConcat(s32 *);
M2C_UNK matrixPop();
M2C_UNK matrixPopN(s32);
M2C_UNK buildYawTransform(s32 *);

void func_801B5E60(void *arg0) {
    s32 sp10[10];
    s32 sp38[28];
    s32 spA8[28];
    void *temp_s6;
    void *var_s1;
    void *temp_s0;
    void *temp_v1_2;
    s32 temp_v1;
    s32 var_s3;

    temp_s6 = M2C_FIELD(arg0, void **, 0x10);
    var_s3 = 0;
    if (M2C_FIELD(temp_s6, s8 *, 0xB) != 0) {
        buildYawTransform(sp38);
        matrixPushConcat(sp38);
        drawPartList(M2C_FIELD(arg0, s32 *, 0xC), 0xF, 1);
        matrixPop();
    }
    var_s1 = temp_s6;
    do {
        initFixedNode(sp38, 0.0f, M2C_FIELD(temp_s6, s32 *, 4), 0.0f);
        matrixPushConcat(sp38);
        temp_v1 = M2C_FIELD(var_s1, s32 *, 0xC);
        temp_v1_2 = (s8 *)var_s1 + ((temp_v1 & -(temp_v1 != -1)) * 4);
        var_s3 += 1;
        if (M2C_FIELD(temp_v1_2, s32 *, 0x20) != 0) {
            func_802309D0(sp38, 0, M2C_FIELD(temp_v1_2, s32 *, 0x10), M2C_FIELD(temp_v1_2, s32 *, 0x18));
            matrixPushConcat(sp38);
            buildYawTransform(sp38);
            matrixPushConcat(sp38);
            drawPartList(M2C_FIELD(arg0, s32 *, 0xC), 0xF, 1);
            matrixPopN(2);
        }
        temp_s0 = (s8 *)var_s1 + ((M2C_FIELD(var_s1, s32 *, 0xC) != 1) * 4);
        func_802309D0(spA8, 0, M2C_FIELD(temp_s0, s32 *, 0x10), M2C_FIELD(temp_s0, s32 *, 0x18));
        if (M2C_FIELD(temp_s0, s32 *, 0x20) != 0) {
            matrixPushConcat(spA8);
            buildYawTransform(sp38);
            matrixPushConcat(sp38);
            drawPartList(M2C_FIELD(arg0, s32 *, 0xC), 0xF, 1);
            matrixPopN(2);
        }
        if (M2C_FIELD(var_s1, s32 *, 0xC) != -1) {
            matrixPushConcat(spA8);
            var_s3 += 1;
        }
        var_s1 = (s8 *)var_s1 + 0x1C;
    } while ((u32) var_s1 < (u32) ((s8 *)temp_s6 + 0x54));
    if (var_s3 != 0) {
        matrixPopN(var_s3);
    }
}
