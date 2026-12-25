typedef struct {
    u8 name[0xC];
    s32 offset;
    s32 unk10;
    s32 unk14;
} Entry;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 colors;
    u32 unkC;
    s32 unk10;
    s32 width;
    s32 height;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} Header;

char *strcpy(char *, const char *);
void toUpperString(char *);
void *findEntryByName(u8 *);
void copyEntryWithFields(void *, void *);
s32 loadRomBlock(s32, s32, s32);
s32 getHeapMark(void);
void *allocObject(s32);
void restoreHeapMark(s32);

void *func_801EFA78(char *name, Header *header, void *palette) {
    Entry entry;
    Header local;
    char upper[0x10];
    void *found;
    s32 palSize;
    s32 size;
    s32 mark;
    void *data;

    strcpy(upper, name);
    toUpperString(upper);
    found = findEntryByName((u8 *) upper);
    if (found != 0) {
        copyEntryWithFields(found, &entry);
        if (header == 0) {
            header = &local;
        }
        if (loadRomBlock((s32) header, sizeof(Header), entry.offset) == 0) {
            return 0;
        }
        palSize = header->colors * 4;
        size = (u32) (header->width * header->height * header->unkC) >> 3;
        if (palette != 0) {
            if (loadRomBlock((s32) palette, palSize, entry.offset + sizeof(Header)) == 0) {
                return 0;
            }
        }
        mark = getHeapMark();
        data = allocObject(size);
        if (loadRomBlock((s32) data, size, entry.offset + sizeof(Header) + palSize) != 0) {
            return data;
        }
        restoreHeapMark(mark);
        return 0;
    }
    return 0;
}
