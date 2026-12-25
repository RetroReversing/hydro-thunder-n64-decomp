s32 allocHeapBlock();
s32 getPoolMark();
void setupPackedEntry();
s32 loadNamedModel();
void appendTextureRectDl();
void initControllerPaks();
void pollPakReadData();
s32 loadPalettedTexture();
void buildFrameDisplayList();
void finishFrameDisplayList();
extern s32 gMenuResult;
extern u16 gPadButtons[];
extern char D_8026F874[];

void func_80202C0C(void) {
    s32 cursor;
    s32 mark;
    s32 texture;
    s32 buttons;
    s32 i;

    mark = getPoolMark();
    cursor = (allocHeapBlock(0xC000, 0) + 0x200) & ~0xFF;
    texture = loadPalettedTexture(&cursor, loadNamedModel(D_8026F874), 0x120, 0x46);
    do {
        pollPakReadData();
        buildFrameDisplayList(1);
        appendTextureRectDl(texture, 0x10, 0x99, 0x120, 0x46);
        finishFrameDisplayList(1);
        buttons = 0;
        for (i = 0; i < gMenuResult; i++) {
            buttons |= gPadButtons[i] & 0xF03F;
        }
    } while (buttons == 0);
    setupPackedEntry(mark);
    initControllerPaks();
}
