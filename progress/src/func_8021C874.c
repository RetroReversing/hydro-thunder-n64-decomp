typedef struct { unsigned int w0; unsigned int w1; } Gwords;
typedef union { Gwords words; long long force_structure_alignment; } Gfx;
typedef union { long long force_structure_alignment; s32 m[4][4]; } Mtx;
typedef struct { s32 unk0; s32 flags; f32 x; f32 y; f32 z; u8 pad14[0x38]; f32 unk4C; u8 pad50[8]; } NodeRec;
typedef struct { u8 pad0[0x54]; f32 x; f32 y; f32 z; } Anchor;
#define gCmd(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (unsigned int)(b); }
#define gLoadTex4b(pkt, timg) { \
    gCmd(pkt, 0xFD900000, timg); gCmd(pkt, 0xF5900000, 0x07098260); gCmd(pkt, 0xE6000000, 0); gCmd(pkt, 0xF3000000, 0x073FF200); \
    gCmd(pkt, 0xE7000000, 0); gCmd(pkt, 0xF5800800, 0x00098260); gCmd(pkt, 0xF2000000, 0x000FC0FC); }

void resetVertexBatch(void);
void func_8021C728(s32);
void func_8021D324(NodeRec *);
void func_8021D5E4(NodeRec *);
void matrixPop(void);
void guMtxF2L(f32 mf[4][4], Mtx *m);
extern s32 D_8025F5CC;
extern f32 D_8025F5F4;
extern f32 D_8025F5F8;
extern f32 D_8025F5FC;
extern u8 D_80262540[];
extern s32 sRoundFlag;
extern NodeRec *gNodeList;
extern u32 gNodeCount;
extern s32 sFsplaModel;
extern Anchor *D_80288300;
extern Mtx *D_802A8460;
extern Anchor *gMatrixStackSrc;
extern Gfx *gSubDlCursor;

void func_8021C874(void) {
    f32 mf[4][4];
    u32 i;
    NodeRec *node;
    f32 dx;
    f32 dz;

    D_80288300 = gMatrixStackSrc;
    if (sRoundFlag != 0 && gNodeCount != 0 && sFsplaModel != 0) {
        gCmd(gSubDlCursor++, 0xE200001C, 0x00504A50);
        gCmd(gSubDlCursor++, 0xD9FFF9FF, 0);
        gCmd(gSubDlCursor++, 0xD9FFFFFF, 0x00200005);
        gCmd(gSubDlCursor++, 0xD7000002, 0x80008000);
        gCmd(gSubDlCursor++, 0xFC309661, 0x552EFF7F);
        gCmd(gSubDlCursor++, 0xE3001001, 0);
        gCmd(gSubDlCursor++, 0xFB000000, 0xC4C4C400);
        gLoadTex4b(gSubDlCursor++, D_80262540);

        mf[3][3] = mf[0][0] = mf[1][1] = mf[2][2] = 1.0f;
        mf[1][0] = mf[2][0] = mf[0][1] = mf[2][1] = mf[0][2] = mf[1][2] = mf[0][3] = mf[1][3] = mf[2][3] = 0.0f;
        mf[3][0] = D_8025F5F4;
        mf[3][1] = -D_8025F5F8;
        mf[3][2] = -D_8025F5FC;
        guMtxF2L(mf, &D_802A8460[D_8025F5CC]);
        gCmd(gSubDlCursor++, 0xDA380003, &D_802A8460[D_8025F5CC]);
        D_8025F5CC++;

        resetVertexBatch();
        node = gNodeList;
        for (i = 0; i < gNodeCount; i++) {
            dx = node->x - D_80288300->x;
            dz = node->z - D_80288300->z;
            node->unk4C = dx * dx + dz * dz;
            func_8021D324(node);
            func_8021D5E4(node);
            matrixPop();
            node++;
        }
        func_8021C728(0);
        gCmd(gSubDlCursor++, 0xE3001001, 0x8000);
    }
}
