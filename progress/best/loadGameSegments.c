s32 pushSceneGroup();
void startChannelFadeLocked();
s32 romCopyToRam();
u8 *heapAllocBlock();
s32 func_802126A8();
extern char D_FDEC10[];
extern char D_FE0C60[];
extern char D_FE6250[];
extern char D_FE8AF0[];

void loadGameSegments(void) {
    s32 size;
    u8 *p1;
    u8 *p2;
    u8 *p3;

    size = (s32) D_FE0C60 - (s32) D_FDEC10;
    p1 = heapAllocBlock(size, 0);
    romCopyToRam(p1, (s32) D_FDEC10 & 0x0FFFFFFF, size);
    size = (s32) D_FE6250 - (s32) D_FE0C60;
    p2 = heapAllocBlock(size, 0);
    romCopyToRam(p2, (s32) D_FE0C60 & 0x0FFFFFFF, size);
    size = (s32) D_FE8AF0 - (s32) D_FE6250;
    p3 = heapAllocBlock(size, 0);
    romCopyToRam(p3, (s32) D_FE6250 & 0x0FFFFFFF, size);
    pushSceneGroup(p1, 0, (s32) D_FE8AF0, (s32) p3, p2);
    startChannelFadeLocked(0x7F, 0, 0xFF);
    func_802126A8();
}
