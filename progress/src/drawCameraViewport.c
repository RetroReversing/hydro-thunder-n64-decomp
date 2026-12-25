typedef struct {
    u32 w0;
    u32 w1;
} Gfx;
typedef struct {
    s32 m[4][4];
} Mtx;
typedef struct {
    Mtx unk0[4];
    Mtx projection[16];
    Mtx projectionFar[16];
    Mtx unk900[3];
    Mtx modelview[16];
} MatrixPool;

#define gDPPipeSync(pkt) \
    { \
        Gfx *_g = (Gfx *) (pkt); \
        _g->w0 = 0xE7000000; \
        _g->w1 = 0; \
    }
#define gSPMatrix(pkt, m, p) \
    { \
        Gfx *_g = (Gfx *) (pkt); \
        _g->w0 = 0xDA380000 | (p); \
        _g->w1 = (u32) (m); \
    }
#define gSPPerspNormalize(pkt, s) \
    { \
        Gfx *_g = (Gfx *) (pkt); \
        _g->w0 = 0xDB0E0000; \
        _g->w1 = (s); \
    }

void func_801EAFD0(void);
f32 mathCosf(f32);
f32 mathSinf(f32);
void setCameraMatrixState(Mtx *, u16 *);
void guLookAt(Mtx *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guPerspective(Mtx *, u16 *, f32, f32, f32, f32, f32);
extern s32 D_8025F5C4;
extern s32 D_8025F5D0;
extern f32 D_8025F600;
extern f32 D_8025F604;
extern f32 D_8025F608;
extern f32 D_8025F60C;
extern s32 D_8025F610;
extern u16 D_802B62A0[];
extern u16 D_802BA590[];
extern f32 gCameraAngleX;
extern f32 gCameraAngleY;
extern MatrixPool *gMatrixPool;
extern Gfx *gSubDlCursor;

void drawCameraViewport(void) {
    f32 one;
    f32 x;
    f32 y;
    f32 z;
    f32 newX;
    f32 newY;
    f32 t1;
    f32 t2;

    z = D_8025F604;
    x = y = 0.0f;
    if (z > -1.0f & z < (one = 1.0f)) {
        z = one;
    }
    newY = mathCosf(-gCameraAngleY / 57.295779513) * y; newY += z * mathSinf(-gCameraAngleY / 57.295779513);
    t1 = z * mathCosf(-gCameraAngleY / 57.295779513); z = t1 - mathSinf(-gCameraAngleY / 57.295779513) * y;
    newX = mathCosf(-gCameraAngleX / 57.295779513) * x; newX += z * mathSinf(-gCameraAngleX / 57.295779513);
    t2 = z * mathCosf(-gCameraAngleX / 57.295779513); z = t2 - mathSinf(-gCameraAngleX / 57.295779513) * x;
    y = newY;
    x = newX;
    if (D_8025F610 != 0) {
        guLookAt(&gMatrixPool->modelview[D_8025F5D0], 0.0f, D_8025F600, -10.0f, 0.0f, 0.0f, 0.0f, 0.0f, one, 0.0f);
    } else {
        guLookAt(&gMatrixPool->modelview[D_8025F5D0], x, y, z, 0.0f, 0.0f, 0.0f, 0.0f, one, 0.0f);
    }
    gDPPipeSync(gSubDlCursor++);
    setCameraMatrixState(&gMatrixPool->projection[D_8025F5C4], &D_802B62A0[D_8025F5C4]);
    guPerspective(&gMatrixPool->projection[D_8025F5C4], &D_802B62A0[D_8025F5C4], 70.0f, 1.33333337f, D_8025F608, D_8025F60C, 1.0f);
    guPerspective(&gMatrixPool->projectionFar[D_8025F5C4], &D_802BA590[D_8025F5C4], 70.0f, 1.33333337f, D_8025F608 + 0.25, 12750.0f, 1.0f);
    gSPMatrix(gSubDlCursor++, &gMatrixPool->projection[D_8025F5C4], 7);
    gSPMatrix(gSubDlCursor++, &gMatrixPool->modelview[D_8025F5D0], 5);
    gSPPerspNormalize(gSubDlCursor++, D_802B62A0[D_8025F5C4]);
    D_8025F5D0++;
    D_8025F5C4++;
    func_801EAFD0();
}
