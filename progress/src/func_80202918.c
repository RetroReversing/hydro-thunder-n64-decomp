typedef struct { char *name; u8 pad[0x34]; } TrackInfo;
typedef struct { char *name; u8 pad[8]; } CarInfo;
extern void initRumblePaks(void);
extern s32 getPoolMark(void);
extern s32 allocHeapBlock(s32 size, s32 fromTop);
extern s32 loadNamedModel(char *name);
extern s32 loadPalettedTexture(s32 *cursor, s32 record, s32 rowBytes, s32 rowCount);
extern void appendTextureRectDl(s32, s32, s32, s32, s32);
extern void buildFrameDisplayList(s32);
extern void finishFrameDisplayList(s32);
extern void setupPackedEntry(u32 packed);
extern s32 getActiveSlotMask(void);
extern s32 getBusySlotMask(void);
extern s32 sTrackStart;
extern TrackInfo D_8025EB1C[];
extern CarInfo D_8026A968[];
extern s32 gMenuResult;
extern s32 D_8025F52C;
extern s32 gSystemsReady;
extern s32 D_8025F5B0;
extern s32 D_802AB024;
extern s32 D_802BA2D4;

void func_80202918(void) {
    s32 cursor;
    s32 mark;
    s32 title;
    s32 track;
    s32 car;
    s32 result;
    s32 mask;
    s32 i;

    initRumblePaks();
    mark = getPoolMark();
    allocHeapBlock(0x40000, 0);
    getPoolMark();
    gSystemsReady = 1;
    D_8025F5B0 = 0;
    title = loadNamedModel("BWWGETRLS10");
    track = loadNamedModel(D_8025EB1C[D_802BA2D4].name);
    car = loadNamedModel(D_8026A968[D_802AB024].name);
    if (gMenuResult >= 2) {
        result = loadNamedModel("BWWFINI__11");
    } else if ((getActiveSlotMask() & 0x1FFF) == 0x1FFF) {
        result = loadNamedModel("BWWOPENAL10");
    } else {
        mask = getBusySlotMask();
        if ((mask & 0x7FC) == 0x7FC) {
            result = loadNamedModel("BWWFININX11");
        } else if ((mask & 0xFC) == 0xFC) {
            result = loadNamedModel("BWWFINIBO11");
        } else if ((mask & 0xE0) == 0xE0) {
            result = loadNamedModel("BWWFINIHA11");
        } else {
            result = loadNamedModel("BWWFINIME11");
        }
    }
    if (title && track && car) {
        cursor = sTrackStart;
        title = loadPalettedTexture(&cursor, title, 0x120, 0x1C);
        track = loadPalettedTexture(&cursor, track, 0x120, 0x1D);
        car = loadPalettedTexture(&cursor, car, 0x120, 0x50);
        result = loadPalettedTexture(&cursor, result, 0x120, 0x46);
        for (i = 0; i < D_8025F52C; i++) {
            buildFrameDisplayList(1);
            appendTextureRectDl(title, 0x10, 0x10, 0x120, 0x1C);
            appendTextureRectDl(track, 0x10, 0x2C, 0x120, 0x1D);
            appendTextureRectDl(car, 0x10, 0x49, 0x120, 0x50);
            appendTextureRectDl(result, 0x10, 0x99, 0x120, 0x46);
            finishFrameDisplayList(1);
        }
        gSystemsReady = 0;
    }
    setupPackedEntry(mark);
}
