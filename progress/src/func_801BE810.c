extern f32 gSineTable[];
extern s32 gSineIndex;
extern s32 gGateEnabled;
extern s32 D_8027654C;
extern u8 *sEntryType32;
extern u8 *sAlarmEmitter;
typedef struct { u8 pad0[0x70]; } Matrix;
extern Matrix D_80276570;
extern Matrix D_802765E0;
typedef struct { u8 pad0[0x6C]; } Model;
extern Model D_80276650[];
typedef struct { u8 pad0[0x14]; } Frame;
extern Frame D_80276930[];
extern s32 D_80276900[];
extern s32 D_80276918[];
extern s32 D_802568A8[];
extern u8 *D_80276558[];
extern f32 D_802768D8;
extern f32 D_802768DC;
extern f32 D_802768E0;
extern f32 D_802768E4;
extern f32 D_802768EC;
extern f32 D_802768F0;
extern s32 D_802768F4;
extern f32 D_802768F8;
extern f32 D_802768FC;
void *initFixedNode(void *node, f32 x, f32 y, f32 z);
void *initRotationTransform(void *xform, s32 angle);
void *initAngleTransform(void *arg0, s32 arg1);
s32 applyNodeCombineOp(void *value, void *nodeA, void *nodeB);
void *copyVec3BlockRotated(void *dst, const void *src);
s32 func_802217C0(void *arg0, s32 arg1);
s32 effectTimerRunning(void *timer);
s32 randomIntRange(s32 min, s32 max);
f32 randomFloat01(void);

void func_801BE810(void) {
    Matrix sp10;
    Matrix sp80;
    Matrix spF0;
    Matrix sp160;
    Matrix sp1D0;
    Matrix sp240;
    Matrix sp2B0;
    Matrix sp320;
    Matrix sp390;
    Matrix sp400;
    u32 i;

    if (D_8027654C != 0) {
        D_802768DC += (D_802768D8 - D_802768DC) * 0.2f;
        D_802768E0 += (D_802768E4 - D_802768E0) * 0.2f;
        initFixedNode(&sp160, 0.0f, D_802768E0, 0.0f);
        initRotationTransform(&spF0, (s32) D_802768DC);
        initAngleTransform(&sp10, (s32) (gSineTable[(gSineIndex << 4) & 0xFF0] * 1000.0f));
        applyNodeCombineOp(&sp240, &D_80276570, &spF0);
        applyNodeCombineOp(&sp2B0, &sp240, &sp10);
        applyNodeCombineOp(&sp80, &sp2B0, &sp160);
        copyVec3BlockRotated(sEntryType32 + 0x24, &sp80);
        initAngleTransform(&sp320, (s32) D_802768F0);
        initRotationTransform(&sp390, (s32) D_802768F8);
        applyNodeCombineOp(&sp240, &sp80, &D_802765E0);
        applyNodeCombineOp(&sp2B0, &sp240, &sp390);
        applyNodeCombineOp(&sp1D0, &sp2B0, &sp320);
        copyVec3BlockRotated(sAlarmEmitter + 0x24, &sp1D0);
        D_802768F0 += (D_802768EC - D_802768F0) * 0.2f;
        D_802768F8 += (D_802768FC - D_802768F8) * 0.2f;
        if (gSineIndex == D_802768F4) {
            D_802768F4 = gSineIndex + randomIntRange(0xA, 0x1E);
            D_802768EC = (randomFloat01() - 0.5f) * 15000.0f;
        }
        if (gGateEnabled != 0) {
            for (i = 0; i < 6; i++) {
                initAngleTransform(&sp400, (s32) (gSineTable[((D_80276900[i] + 0x4000) >> 4) & 0xFFF] * -4000.0f));
                applyNodeCombineOp(&sp240, &sp80, &D_80276650[i]);
                applyNodeCombineOp(&sp2B0, &sp240, &sp400);
                copyVec3BlockRotated(D_80276558[i] + 0x24, &sp2B0);
                func_802217C0(D_80276558[i], 0);
                if (D_80276918[i] != 0) {
                    D_80276900[i] += D_802568A8[i];
                    effectTimerRunning(&D_80276930[i]);
                    effectTimerRunning(&D_80276930[i]);
                }
            }
        }
        func_802217C0(sAlarmEmitter, 0);
        func_802217C0(sEntryType32, 0);
    }
}
