extern f32 D_8027946C;
extern s32 D_80279160[];

void *buildViewMatrix(void *arg0, void *arg1);
void matrixPushConcat(void *arg0);
void *initPointNode(void *arg0, void *arg1);
void buildYawTransform(void *arg0);
void initScaleNode(void *arg0, f32 arg1);
s32 drawPartList(void *arg0, s32 arg1, s32 arg2);
void matrixPopN(s32 arg0);
void matrixPop(void);

void func_801D24E0(void *arg0) {
    u8 sp10[0x70];
    u8 sp80[0x98];
    s32 var_s4;
    u32 i;
    u8 *temp_s0;
    u8 *temp_v0;

    temp_v0 = *(u8 **)((u8 *)arg0 + 0x3C);
    temp_s0 = *(u8 **)(temp_v0 + 0x5C);
    buildViewMatrix(sp80, *(u8 **)(temp_v0 + 0x50) + 0x24);
    matrixPushConcat(sp80);
    i = 0;
    do {
        if (*(f32 *)(temp_s0 + 0x5C + i * 4) > 0.0f) {
            initPointNode(sp80, temp_s0 + (0x68 + i * 0xC));
            matrixPushConcat(sp80);
            buildYawTransform(sp10);
            matrixPushConcat(sp10);
            initScaleNode(sp80, *(f32 *)(temp_s0 + 0x5C + i * 4) * D_8027946C);
            matrixPushConcat(sp80);
            *(s32 *)(*(u8 **)(*(u8 **)(temp_s0 + 0x94) + 0x10) + 8) = D_80279160[temp_s0[0x54 + i]];
            drawPartList(*(void **)(temp_s0 + 0x94), 0xF, 1);
            matrixPopN(3);
        }
        i++;
    } while (i < 3);
    matrixPop();
}
