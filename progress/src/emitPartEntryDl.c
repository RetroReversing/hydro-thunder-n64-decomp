typedef struct { u32 w0, w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;
typedef struct { u8 m[0x40]; } Mtx64;
typedef struct {
    f32 rot[3][3];
    f32 pos[3];
} Matrix;
typedef struct {
    u8 pad0[8];
    f32 pos[3];
} PartEntry;
#define W(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define ABSF(x) (((x) >= 0.0f) ? (x) : -(x))

void checkWorkHeapSize(void);
u8 *func_801EC97C(s32 *, u8 *);
void func_80210068(Gfx **);
void guMtxCatF(f32 [4][4], f32 [4][4], f32 [4][4]);
void guMtxF2L(f32 [4][4], Mtx64 *);
void guTranslateF(f32 [4][4], f32, f32, f32);
extern u8 D_80259CF7;
extern u8 D_80259CFB;
extern u8 D_80259CFF;
extern s32 D_80259D00;
extern u8 D_80259FF0[];
extern s32 D_8025F5C4;
extern s32 D_8025F5CC;
extern s32 D_8025F5D0;
extern s32 sPoolCount;
extern s32 poolBEntryCount;
extern f32 D_8025F5F4;
extern f32 D_8025F5F8;
extern f32 D_8025F5FC;
extern Mtx64 *D_802A8460;
extern Matrix *matrixStackTop;
extern u16 D_802B4684[];
extern u16 *D_802B4874;
extern Gfx *gSubDlCursor;
extern s32 D_802BA504;
extern u16 D_802BA58E[];
extern Gfx *D_802C1854;
extern s32 D_802CA25C;
typedef struct { Mtx64 m[1]; } Pool;
extern Pool *gMatrixPool;

s32 emitPartEntryDl(s32 *model, PartEntry *part, s32 cull, s32 flag) {
    f32 m1[4][4];
    f32 m2[4][4];

    if (D_8025F5CC < poolBEntryCount) {
        checkWorkHeapSize();
        if (gSubDlCursor - D_802C1854 < sPoolCount - 0xC8) {
            if (D_802CA25C & 0x2E) {
                func_80210068(&gSubDlCursor);
            }
            if (*model & 0xF00000) {
                if (*model & 0x100000) {
                    W(gSubDlCursor++, 0xDA380007, (s32) &gMatrixPool->m[D_8025F5C4 + 0x13]);
                    W(gSubDlCursor++, 0xDA380005, (s32) &gMatrixPool->m[D_8025F5D0 + 0x26]);
                    W(gSubDlCursor++, 0xDB0E0000, D_802BA58E[D_8025F5C4]);
                } else {
                    W(gSubDlCursor++, 0xDA380007, (s32) &gMatrixPool->m[3]);
                    W(gSubDlCursor++, 0xDA380005, (s32) &gMatrixPool->m[D_8025F5D0 + 0x26]);
                    W(gSubDlCursor++, 0xDB0E0000, D_802B4684[2]);
                }
            }
            if (*model & 4) {
                m1[0][0] = -0.0625f;
                m1[1][1] = m1[2][2] = 0.0625f;
                m1[3][0] = -matrixStackTop->pos[0] + D_8025F5F4;
                m1[3][1] = matrixStackTop->pos[1] - D_8025F5F8;
                m1[3][2] = matrixStackTop->pos[2] - D_8025F5FC;
                m1[3][3] = 1.0f;
                m1[1][0] = m1[2][0] = m1[0][1] = m1[2][1] = m1[0][2] = m1[1][2] = m1[0][3] = m1[1][3] = m1[2][3] = 0.0f;
                m2[0][0] = matrixStackTop->rot[0][0];
                m2[1][0] = matrixStackTop->rot[1][0];
                m2[2][0] = matrixStackTop->rot[2][0];
                m2[0][1] = matrixStackTop->rot[0][1];
                m2[1][1] = matrixStackTop->rot[1][1];
                m2[2][1] = matrixStackTop->rot[2][1];
                m2[0][2] = matrixStackTop->rot[0][2];
                m2[1][2] = matrixStackTop->rot[1][2];
                m2[2][2] = matrixStackTop->rot[2][2];
                m2[3][3] = 1.0f;
                m2[3][0] = m2[3][1] = m2[3][2] = m2[0][3] = m2[1][3] = m2[2][3] = 0.0f;
                guMtxCatF(m2, m1, m1);
                if (ABSF(m1[3][0]) > 32000.0 || ABSF(m1[3][1]) > 32000.0 || ABSF(m1[3][2]) > 32000.0) {
                    return 0;
                }
            } else {
                guTranslateF(m1, -(matrixStackTop->pos[0] - D_8025F5F4 + (s32) part->pos[0]),
                             matrixStackTop->pos[1] - D_8025F5F8 + (s32) part->pos[1],
                             matrixStackTop->pos[2] - D_8025F5FC + (s32) part->pos[2]);
                if (ABSF(m1[3][0]) > 32000.0 || ABSF(m1[3][1]) > 32000.0 || ABSF(m1[3][2]) > 32000.0) {
                    return 0;
                }
            }
            guMtxF2L(m1, &D_802A8460[D_8025F5CC]);
            {
                u32 *g = (u32 *) gSubDlCursor++;
                s32 n = D_8025F5CC;
                Mtx64 *m = &D_802A8460[n];
                *g++ = 0xDA380003;
                *g = (u32) m;
                D_8025F5CC = n + 1;
            }
            if (*model & 0x4000) {
                W(gSubDlCursor++, 0xDB020000, 0x18);
                W(gSubDlCursor++, 0xDC08060A, (s32) &D_80259FF0[0]);
                W(gSubDlCursor++, 0xDC08090A, (s32) (D_80259FF0 - 8));
                W(gSubDlCursor++, 0xD9FFFFFF, 0x20000);
            }
            if (*model & 0x120) {
                W(gSubDlCursor++, 0xFA000000, (D_80259CF7 << 24) | (D_80259CFB << 16) | (D_80259CFF << 8) | (D_80259D00 & 0xFF));
                if (D_80259D00 == 0xFF) {
                    W(gSubDlCursor++, 0xE200001C, 0x552230);
                } else {
                    W(gSubDlCursor++, 0xE200001C, 0x504A50);
                }
            }
            W(gSubDlCursor++, 0xDE000000, (s32) func_801EC97C(model, (u8 *) part));
            if (*model & 0x4000) {
                W(gSubDlCursor++, 0xD9FDFFFF, 0);
            }
            if (*model & 0xF00000) {
                W(gSubDlCursor++, 0xDA380007, D_802BA504);
                W(gSubDlCursor++, 0xDA380005, (s32) &gMatrixPool->m[D_8025F5D0 + 0x26]);
                W(gSubDlCursor++, 0xDB0E0000, *D_802B4874);
            }
        }
    }
    return 0;
}
