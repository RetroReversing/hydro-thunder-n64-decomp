typedef s32 M2C_UNK;
s32 spinStepFromSpeed(f32);
M2C_UNK drawPartList(void *, M2C_UNK, M2C_UNK);
M2C_UNK initRotatedNode(void *, s32, f32, f32, f32);
M2C_UNK matrixPushConcat(void *);
M2C_UNK matrixPop();
extern void *D_80279154;
extern s32 D_80279158;
extern s32 D_8027915C;

void func_801D19D0(s32 *arg0, void *arg1) {
    u8 sp18[0x70];
    s32 temp_v0;
    void *temp_a0;

    if (*(u16 *)((s8 *)arg1 + 0x5A) == 3) {
        temp_v0 = spinStepFromSpeed(*(f32 *)((s8 *)arg1 + 0x10));
        temp_a0 = D_80279154;
        *arg0 += temp_v0;
        temp_a0 = *(void **)((s8 *)temp_a0 + 0x10);
        if (temp_v0 == -0x8000) {
            *(s32 *)((s8 *)temp_a0 + 8) = D_8027915C;
        } else {
            *(s32 *)((s8 *)temp_a0 + 8) = D_80279158;
        }
        initRotatedNode(sp18, *arg0, -1.875f, -1.55f, -5.9f);
        matrixPushConcat(sp18);
        drawPartList(D_80279154, 0xF, 1);
        matrixPop();
        initRotatedNode(sp18, -*arg0, 0.0f, -1.6f, -7.0f);
        matrixPushConcat(sp18);
        drawPartList(D_80279154, 0xF, 1);
        matrixPop();
        initRotatedNode(sp18, *arg0, 1.875f, -1.55f, -5.9f);
        matrixPushConcat(sp18);
        drawPartList(D_80279154, 0xF, 1);
        matrixPop();
    }
}
