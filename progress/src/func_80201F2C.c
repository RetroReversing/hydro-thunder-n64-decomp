typedef struct { s32 unk0; s32 size; s32 unk8[5]; } SrcEntry;
typedef struct { s32 unk0[5]; } DstEntry;
s32 getPoolMark(void);
void setupPackedEntry(s32);
void *allocLowHeapBlock(s32);
s32 loadRomBlock(void *, s32, s32);
void func_8020209C(SrcEntry *, DstEntry *);
void *allocObject(s32);
extern s32 D_8027E314;
extern u32 D_8027E318;
extern s32 D_8027E31C;
extern s32 gEntryCount;
extern DstEntry *gEntryTable;

s32 func_80201F2C(void) {
    SrcEntry *src;
    DstEntry *dst;
    s32 result;
    s32 size;
    s32 mark;
    u32 i;

    result = 0;
    D_8027E31C = 0;
    size = D_8027E318 * sizeof(SrcEntry);
    if (size == 0) {
        return 1;
    }
    mark = getPoolMark();
    src = allocLowHeapBlock(size);
    if (loadRomBlock(src, size, D_8027E314)) {
        gEntryCount = 0;
        for (i = 0; i < D_8027E318; i++) {
            if (src[i].size != 0) {
                gEntryCount++;
            }
        }
        dst = allocObject(D_8027E318 * sizeof(DstEntry));
        gEntryTable = dst;
        for (i = 0; i < D_8027E318; i++) {
            if (src[i].size != 0) {
                func_8020209C(&src[i], dst);
                dst++;
            }
        }
    } else {
        result = 1;
    }
    setupPackedEntry(mark);
    return result;
}
