typedef struct { u32 w0; u32 w1; } Words;
typedef union { Words words; long long force_structure_alignment; } Gfx;
typedef struct { f32 m[4][4]; } MtxF;
typedef struct { s32 m[16]; } Mtx;
typedef struct { s16 vscale[4]; s16 vtrans[4]; } Vp;
typedef struct { Mtx m[44]; Gfx gfx[1]; } FramePool;
typedef struct { Gfx *head; u8 pad[0x3C]; } ListHead;

#define gW(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (u32)(a); _g->words.w1 = (u32)(b); }

void emitSetScissor(void **, s32, s32, s32, s32);
void func_8020A5A8(void **);
void func_8020A8C4(void);
void guOrtho(void *, float, float, float, float, float, float, float);
void guPerspective(void *, u16 *, float, float, float, float, float);
void guLookAt(void *, float, float, float, float, float, float, float, float, float);
void initScaledTransform(void *, f32, f32, f32, f32);
void buildEulerRotation(void *, f32, f32, f32);
void guMtxCatF(void *, void *, void *);
void guMtxF2L(void *, void *);
void guMtxIdent(void *);
void setCameraMatrixState(void *, u16 *);
float mathCosf(float);
float mathSinf(float);
u64 osGetTime(void);

extern u8 D_1000000[];
extern u8 D_1000020[];
extern u8 D_2D1CA0[];
extern s32 D_8025F51C;
extern s32 D_8025F520[];
extern s32 D_8025F59C;
extern s32 D_8025F5A0;
extern s32 D_8025F5C4;
extern s32 D_8025F5CC;
extern s32 D_8025F5D0;
extern f32 D_8025F604;
extern f32 D_8025F608;
extern f32 D_8025F60C;
extern Vp D_8025F628;
extern s32 D_80260D90;
extern s32 D_80260D94;
extern s32 D_802A8D7C;
extern u8 D_802AB230[][0x2B00];
extern Mtx *D_802A8460;
extern s32 gBillboardVtx;
extern u16 D_802B4682[];
extern s32 D_802B476C;
extern s32 gBillboardVtxCursor;
extern s32 D_802C1854;
extern u64 D_802C8BA0;
extern s32 D_802CA25C;
extern ListHead D_802CB968[];
extern f32 gCameraAngleX;
extern f32 gCameraAngleY;
extern Gfx *gGfxCursor;
extern u8 *gMatrixPool;
extern s32 gScreenHeight;
extern s32 gScreenWidth;
extern s32 gSubDlCursor;
extern s32 gSubDlHead;
extern s32 poolAStart[];
extern s32 poolBStart[];
extern s32 sPoolBase[];

void buildFrameDisplayList(s32 arg0) {
    MtxF scale;
    MtxF rotation;
    MtxF combined;
    MtxF unused[5];
    f32 x;
    f32 y;
    f32 z;
    f32 t0;
    f32 t1;
    f32 t2;
    f32 t3;
    u8 *pool;

    y = 0.0f;
    x = 0.0f;
    z = D_8025F604;
    if (z > -1.0f && z < 1.0f) {
        z = 1.0f;
    }
    gCameraAngleY = 0.0f;
    gCameraAngleX = 0.0f;
    t0 = mathCosf(-gCameraAngleY) * y; t0 += z * mathSinf(-gCameraAngleY / 57.295779513);
    t1 = z * mathCosf(-gCameraAngleY / 57.295779513); z = t1 - mathSinf(-gCameraAngleY / 57.295779513) * y;
    y = t0;
    t2 = mathCosf(-gCameraAngleX / 57.295779513) * x;
    t2 += z * mathSinf(-gCameraAngleX / 57.295779513);
    t3 = z * mathCosf(-gCameraAngleX / 57.295779513); z = t3 - mathSinf(-gCameraAngleX / 57.295779513) * x;
    x = t2;
    D_802C8BA0 = osGetTime();
    D_8025F5C4 = 0;
    pool = D_802AB230[D_8025F5A0];
    gMatrixPool = pool;
    gBillboardVtx = poolAStart[D_8025F5A0];
    D_802C1854 = sPoolBase[D_8025F5A0];
    D_802A8460 = (Mtx *)poolBStart[D_8025F5A0];
    gGfxCursor = (Gfx *)(pool + 0xB00);
    D_802CB968[D_8025F5A0].head = gGfxCursor;
    gW(gGfxCursor++, 0xDB060000, 0);
    gW(gGfxCursor++, 0xDB060004, D_2D1CA0);
    gW(gGfxCursor++, 0xDB060008, D_8025F520[D_8025F59C] - 0x80000000);
    gW(gGfxCursor++, 0xDE000000, D_1000000);
    gW(gGfxCursor++, 0xDE000000, D_1000020);
    emitSetScissor(&gGfxCursor, 0, 0, gScreenWidth, gScreenHeight);
    if (arg0 != 0) {
        func_8020A5A8(&gGfxCursor);
        func_8020A8C4();
    }
    emitSetScissor(&gGfxCursor, 0xC, 0xC, gScreenWidth - 0xC, gScreenHeight - 0xC);
    if (D_80260D94 != 0) {
        guPerspective(gMatrixPool, D_802B4682, 70.0f, 1.3333334f, D_8025F608, 9000.0f, 1.0f);
    } else if (D_80260D90 != 0) {
        guPerspective(gMatrixPool, D_802B4682, 70.0f, 1.3333334f, 50.0f, 9000.0f, 1.0f);
    } else {
        guPerspective(gMatrixPool, D_802B4682, 70.0f, 1.3333334f, D_8025F608, D_8025F60C, 1.0f);
    }
    guPerspective(gMatrixPool + 0x40, &D_802B4682[1], 70.0f, 1.3333334f, D_8025F608 + 0.05, 12500.0f, 1.0f);
    guPerspective(gMatrixPool + 0x80, &D_802B4682[2], 70.0f, 1.3333334f, D_8025F608 + 0.25, 12750.0f, 1.0f);
    guPerspective(gMatrixPool + 0xC0, &D_802B4682[3], 70.0f, 1.3333334f, D_8025F608 + 0.5, 13500.0f, 1.0f);
    D_8025F628.vscale[0] = 0x280;
    D_8025F628.vscale[1] = 0x1E0;
    D_8025F628.vtrans[0] = 0x280;
    D_8025F628.vtrans[1] = 0x1E0;
    if (D_8025F51C != 0) {
        D_8025F628.vscale[1] = 0x3C0;
        D_8025F628.vtrans[1] = 0x3C0;
    }
    gW(gGfxCursor++, 0xDC080008, &D_8025F628);
    guOrtho(gMatrixPool + 0x900, -256.0f, 256.0f, -120.0f, 120.0f, 1.0f, 10.0f, 1.0f);
    guOrtho(gMatrixPool + 0x940, -160.0f, 160.0f, -120.0f, 120.0f, 1.0f, 10.0f, 1.0f);
    guLookAt(gMatrixPool + ((D_8025F5D0 << 6) + 0x9C0), x, y, z, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    setCameraMatrixState(gMatrixPool, D_802B4682);
    gW(gGfxCursor++, 0xDA380007, gMatrixPool);
    gW(gGfxCursor++, 0xDA380005, gMatrixPool + ((D_8025F5D0 << 6) + 0x9C0));
    gW(gGfxCursor++, 0xDB0E0000, D_802B4682[0]);
    D_8025F5D0++;
    initScaledTransform(&scale, 1.0f, 1.0f, 0.0f, 1.0f);
    buildEulerRotation(&rotation, 0.0f, 0.0f, 0.0f);
    guMtxCatF(&rotation, &scale, &combined);
    guMtxF2L(&combined, D_802A8460);
    D_802A8D7C = 1;
    D_802B476C = 0;
    gW(gGfxCursor++, 0xE7000000, 0);
    gW(gGfxCursor++, 0xE3000A01, 0);
    gW(gGfxCursor++, 0xE200001C, 0x552230);
    gW(gGfxCursor++, 0xD9FFFFFF, 0x200205);
    gW(gGfxCursor++, 0xFC127E24, 0xFFFFF9FC);
    gW(gGfxCursor++, 0xD7000002, 0x80008000);
    gW(gGfxCursor++, 0xE3001001, 0x8000);
    guMtxIdent(gMatrixPool + 0xAC0);
    D_8025F5CC = 0;
    gBillboardVtxCursor = 0;
    D_8025F5D0 = 0;
    D_802CA25C = 0;
    gSubDlCursor = gSubDlHead = D_802C1854;
}
