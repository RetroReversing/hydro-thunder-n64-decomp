s32 pushSceneGroup(u8 *groupList, short groupId, s32 resource, s32 table, u8 *data);
void startChannelFadeLocked(s32 level, s32 fadeTicks, s32 channel);
void romCopyToRam(s32 ramDst, s32 romSrc, u32 size);
u16 *heapAllocBlock(s32 size, s32 type);
s32 sumFlaggedHeapBytes();

/* Start and end symbols of three consecutive ROM segments: each end has the address of the next start. */
extern char D_FDEC10[];
extern char D_00FE0C60[];
extern char D_FE0C60[];
extern char D_00FE6250[];
extern char D_FE6250[];
extern char D_00FE8AF0[];
extern char D_FE8AF0[];

void loadGameSegments(void) {
    s32 size;
    u8 *p1;
    u8 *p2;
    u8 *p3;

    size = D_00FE0C60 - D_FDEC10;
    p1 = (u8 *) heapAllocBlock(size, 0);
    romCopyToRam((s32) p1, (s32) D_FDEC10 & 0x0FFFFFFF, size);
    size = D_00FE6250 - D_FE0C60;
    p2 = (u8 *) heapAllocBlock(size, 0);
    romCopyToRam((s32) p2, (s32) D_FE0C60 & 0x0FFFFFFF, size);
    size = D_00FE8AF0 - D_FE6250;
    p3 = (u8 *) heapAllocBlock(size, 0);
    romCopyToRam((s32) p3, (s32) D_FE6250 & 0x0FFFFFFF, size);
    pushSceneGroup(p1, 0, (s32) D_FE8AF0, (s32) p3, p2);
    startChannelFadeLocked(0x7F, 0, 0xFF);
    sumFlaggedHeapBytes();
}
