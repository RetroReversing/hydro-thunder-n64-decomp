void *initFixedNode(void *, f32, f32, f32);
void matrixPushConcat(s32);
void func_801B24A0(s32, void *, u16);
void drawSpinningPartAlt2(void *, void *);
s32 findLodByDistance(s32, void *);
void func_801EA3B0(void *, s32, s32, s32);
void func_80230610(void *, s32, f32, f32, f32);
void matrixPop(void);
extern s32 D_80259CF0;
extern s32 D_80279470;
extern s32 D_80279474;
extern s32 D_80279478;
extern s32 D_8027947C;
extern s32 D_80279480;
extern s32 D_80279484;
extern s32 D_80279488;
extern s32 D_8027948C;
extern s32 gSineIndex;

void func_801D3028(u8 *arg0) {
    u8 sp18[0x98];
    u8 spB0[0x8];
    u8 *s0;
    u8 *s1;
    u8 *s3;
    s32 v;

    s3 = *(u8 **)(arg0 + 0x10);
    s1 = *(u8 **)(s3 + 0x5C);
    if (*(u16 *)(s3 + 0x5A) != 0) {
        if ((*(s32 *)(s3 + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        if (*(s16 *)(s3 + 0x58) == 0) {
            if (*(u8 *)(s1 + 8) == 2) {
                v = *(s32 *)(s1 + 0x11C);
            } else if (*(u8 *)(s1 + 8) == 0) {
                v = *(s32 *)(s1 + 0x118);
            } else {
                v = *(s32 *)(s1 + 0x120);
            }
            func_801EA3B0(arg0, v, 0xF, 1);
            func_80230610(sp18, (s32)*(f32 *)(s1 + 0x50), 0.0f, 3.4f, 7.1f);
            matrixPushConcat((s32)sp18);
            func_801B24A0(D_80279488, s1 + 0x3C, *(u16 *)(s1 + 0x54));
            s0 = s1 + 0xAC;
            matrixPop();
            func_801B24A0(D_8027948C, s1 + 0x60, *(u16 *)(s1 + 0x56));
            func_801B24A0(D_80279480, s1 + 0x74, *(u8 *)(s1 + 0x9C));
            initFixedNode(sp18, 1.8f, 5.3f, -6.1f);
            matrixPushConcat((s32)sp18);
            func_801B24A0(D_80279484, s1 + 0x88, *(u8 *)(s1 + 0x9D));
            matrixPop();
            func_80230610(s0, *(s32 *)(s1 + 0x38), 0.0f, 2.3f, -10.5f);
            matrixPushConcat((s32)s0);
            v = *(u8 *)(s1 + 9);
            if (v == 1) {
                func_801B24A0(D_80279474, s1 + 0xC, *(u16 *)(s1 + 0xA));
            } else if (v >= 2) {
                if (v == 2) {
                    func_801B24A0(D_80279478, s1 + 0x20, *(u16 *)(s1 + 0xA));
                } else if (v == 3) {
                    func_801EA3B0(arg0, D_8027947C, 0xF, 1);
                }
            } else if (v == 0) {
                func_801EA3B0(arg0, D_80279470, 0xF, 1);
            }
            drawSpinningPartAlt2(s1, s3);
            matrixPop();
        } else if (*(s16 *)(s3 + 0x58) == 1) {
            func_801EA3B0(arg0, findLodByDistance(*(s32 *)(s1 + 0x118), spB0), 0xF, 1);
            initFixedNode(s1 + 0xAC, 0.0f, 2.3f, -10.5f);
        }
        if (*(s32 *)(s3 + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
