typedef struct { u32 w0, w1; } Gfx;
typedef struct { s32 *frames; s32 value; u32 period; u32 index; s32 pad[2]; } AnimPhase;
typedef struct { s32 w[27]; } NodeBlock;

extern s32 D_80282F54;
extern s32 D_80282F60;
extern u32 D_80283134;
extern u32 D_80283138;
extern u32 D_8028313C;
extern AnimPhase D_80283170[];
extern void *gMatrixStackSrc;
extern u32 gSineIndex;
extern Gfx *gSubDlCursor;
extern u8 D_802BA920[];
extern s32 D_802CA25C;

void cacheAnimPhases(void);
void setRenderModeDl(s32);
void func_80210068(Gfx **);
void func_80216FBC(s32, s32);
void updateCameraOrbit(s32);
void applyNodeCombineOp(void *, void *, void *);

void func_80217320(s32 arg0, s32 arg1, s32 arg2) {
    NodeBlock block;
    u32 i;

    block = *(NodeBlock *)gMatrixStackSrc;
    applyNodeCombineOp(gMatrixStackSrc, D_802BA920, &block);
    if (D_80282F54 != 0) {
        D_80283134 = gSineIndex >> 1;
        D_80283138 = gSineIndex;
        if (D_8028313C != gSineIndex) {
            cacheAnimPhases();
        }
        for (i = 0; i < 1; i++) {
            if (D_80283170[i].frames != 0) {
                D_80283170[i].index = gSineIndex % D_80283170[i].period;
                D_80283170[i].value = D_80283170[i].frames[D_80283170[i].index];
            }
        }
        func_80216FBC(arg0, arg1);
        if (D_80282F60 != 0) {
            if (D_802CA25C & 0x2E) {
                func_80210068(&gSubDlCursor);
            }
            setRenderModeDl(1);
            updateCameraOrbit(arg2);
            setRenderModeDl(0);
        }
    }
    *(NodeBlock *)gMatrixStackSrc = block;
}
