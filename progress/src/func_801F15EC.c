typedef struct { unsigned int w0; unsigned int w1; } Gwords;
typedef union { Gwords words; long long force_structure_alignment; } Gfx;
typedef union { long long force_structure_alignment; s32 m[4][4]; } Mtx;
#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (unsigned int)(b); }
void guMtxF2L(f32 mf[4][4], Mtx *m);
extern s32 D_8025F5CC;
extern s32 D_8025F5D0;
extern f32 D_8025F5F4;
extern f32 D_8025F5F8;
extern f32 D_8025F5FC;
extern s32 gBillboardLoadedKind;
extern Mtx *D_802A8460;
extern u16 D_802B4684[];
extern Gfx *gSubDlCursor;
typedef struct { Mtx m[1]; } Pool;
extern Pool *gMatrixPool;

void func_801F15EC(void) {
    f32 mf[4][4];

    gBillboardLoadedKind = 0;
    gCmd(gSubDlCursor++, 0xE200001C, 0x00504A50);
    gCmd(gSubDlCursor++, 0xD9FFF9FF, 0);
    gCmd(gSubDlCursor++, 0xD9FFFFFF, 0x00200005);
    gCmd(gSubDlCursor++, 0xD7000002, 0x80008000);
    gCmd(gSubDlCursor++, 0xFC309661, 0x552EFF7F);
    gCmd(gSubDlCursor++, 0xE3001001, 0);
    mf[0][0] = mf[1][1] = mf[2][2] = 1.0f;
    mf[3][0] = D_8025F5F4;
    mf[3][1] = -D_8025F5F8;
    mf[3][2] = -D_8025F5FC;
    mf[3][3] = 1.0f;
    mf[1][0] = mf[2][0] = mf[0][1] = mf[2][1] = mf[0][2] = mf[1][2] = mf[0][3] = mf[1][3] = mf[2][3] = 0.0f;
    gCmd(gSubDlCursor++, 0xDA380007, &gMatrixPool->m[1]);
    gCmd(gSubDlCursor++, 0xDA380005, &gMatrixPool->m[D_8025F5D0 + 38]);
    gCmd(gSubDlCursor++, 0xDB0E0000, *D_802B4684);
    guMtxF2L(mf, &D_802A8460[D_8025F5CC]);
    gCmd(gSubDlCursor++, 0xDA380003, &D_802A8460[D_8025F5CC]);
    D_8025F5CC++;
}
