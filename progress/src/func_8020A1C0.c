extern s32 sPoolCount;
extern s32 sPoolHandles[];
extern s32 sPoolBase;
extern s32 sPoolEnd;
s32 allocListBlock(s32, s32);

void func_8020A1C0(void) {
    if (sPoolHandles[0] == 0) {
        sPoolHandles[0] = allocListBlock(0xFA00, 0);
        sPoolHandles[1] = allocListBlock(0xFA00, 0);
        sPoolCount = 0x1F40;
        sPoolEnd = sPoolHandles[1];
        sPoolBase = sPoolHandles[0];
    }
}
