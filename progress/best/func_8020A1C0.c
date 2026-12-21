extern s32 sPoolCount;
extern s32 sPoolHandles;
extern s32 D_8025F624;
extern s32 sPoolBase;
extern s32 sPoolEnd;
s32 allocListBlock(s32, s32);

void func_8020A1C0(void) {
    volatile s32 *p;
    s32 temp_v0;

    p = &sPoolHandles;
    if (*p == 0) {
        allocListBlock(0xFA00, 0);
        temp_v0 = allocListBlock(0xFA00, 0);
        *p = temp_v0;
        D_8025F624 = temp_v0;
        sPoolCount = 0x1F40;
        sPoolEnd = temp_v0;
        sPoolBase = *p;
    }
}
