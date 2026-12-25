typedef struct {
    u32 unk0;
    u32 size;
    s32 flags;
    u32 unkC;
    char name[11];
} SrcEntry;
typedef struct {
    char name[11];
    u8 unkB, unkC, unkD, unkE, unkF, unk10, unk11, unk12, unk13;
} DstEntry;

void func_8020209C(SrcEntry *src, DstEntry *dst) {
    memcpy(dst->name, src->name, 11);
    dst->unkB = src->size >> 16;
    dst->unkC = src->size >> 8;
    dst->unkD = src->size;
    dst->unkE = src->unkC >> 8;
    dst->unkF = src->unkC;
    dst->unk10 = src->unk0 >> 24;
    dst->unk11 = src->unk0 >> 16;
    dst->unk12 = src->unk0 >> 8;
    dst->unk13 = src->unk0;
    dst->unkE &= 0x3F;
    if (src->flags & 0x400) {
        dst->unkE |= 0x80;
    }
    if (src->flags & 0x40) {
        dst->unkE |= 0x40;
    }
}
