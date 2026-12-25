typedef struct { u8 pad0[0xC]; s32 romIndex; s32 size; s32 blockCount; } EntryInfo;
typedef struct { u16 index; u16 flags; } Entry;
typedef struct { u8 type; u8 pad1; u16 size; u8 pad4[0x1C]; } PoolBlock;
typedef struct { u32 size; u32 pad4; u32 count; u32 padC; s32 m10; s32 m14; s32 m18; u8 pad1C[0xC]; } Record;

s32 queryWorkHeapFree(void);
s32 getEntryPtr(s32);
u32 osAfterPreNMI(void);
s32 allocLowHeapBlock(s32);
s32 *func_801F0244(s32 *, u32);
void *findEntryByKey(s32);
void *findLowestRankEntry(void);
s32 loadRomBlock(u32, u32, s32);
void copyEntryWithFields(s32, EntryInfo *);
u32 getEntryRecordSize(EntryInfo *);
void loadNamedTexture(u8 *, s32, s32, s32, s32 *, s32, s32 *);
void loadNamedTextureDefault(u8 *, s32, s32, s32, s32 *, s32 *);
void loadNamedTextureDefaultAlt(u8 *, s32, s32, s32, s32 *, s32 *);
extern s32 gEntryRecordCount;
extern s32 gCurrentModelIndex;
extern s32 loadGuardPendingA;
extern s32 loadGuardPendingB;

s32 func_801EFF50(void) {
    EntryInfo info;
    EntryInfo next;
    Entry *entry;
    Entry *found;
    Record *record;
    u32 end;
    s32 reserved;
    s32 romIndex;
    s32 romIndex_b1;
    u32 total;
    u32 addr;
    u32 buffer;
    u32 nextSize;
    u32 count;
    u32 bytes;
    u32 newTotal;
    u32 blocks;
    u32 listBytes;
    u32 totalBytes;
    u32 i;
    s32 *data;
    s32 allocated;
    s32 hasData;
    u32 size;
    u8 *name;

    reserved = gEntryRecordCount * 8;
    while ((entry = findLowestRankEntry()) != NULL) {
        entry->flags |= 4;
        copyEntryWithFields(getEntryPtr(entry->index), &info);
        romIndex = info.romIndex;
        total = getEntryRecordSize(&info);
        addr = romIndex + total;
        for (;;) {
            found = findEntryByKey(addr);
            if (found == NULL) {
                break;
            }
            copyEntryWithFields(getEntryPtr(found->index), &next);
            nextSize = getEntryRecordSize(&next);
            addr += nextSize;
            if (queryWorkHeapFree() - reserved < (newTotal = total + nextSize)) {
                break;
            }
            total = newTotal;
            found->flags |= 4;
        }
        buffer = osAfterPreNMI();
        if (loadRomBlock(buffer, total, romIndex) == 0) {
            return 0;
        }
        end = buffer + total;
        addr = buffer;
        while (addr < end) {
            if (loadGuardPendingA != 0) {
                loadGuardPendingB = 1;
                return 0;
            }
            record = (Record *) addr;
            size = record->size & 0xFFFFFF;
            hasData = record->count != 0;
            count = record->count;
            data = (s32 *) (record + 1);
            romIndex_b1 = (s32) (record + 1);
            bytes = count * 2;
            if (hasData) {
                buffer = (u32) func_801F0244(data, count);
                allocated = 0;
                if (buffer == NULL) {
                    buffer = allocLowHeapBlock(bytes + 0x20) + 0x20;
                    allocated = 1;
                }
            } else {
                buffer = 0;
                allocated = 0;
            }
            name = (u8 *) addr + (size + 4) + ((blocks = *(u32 *) ((u8 *) (size + addr) + 4) * 0x10) + 4);
            listBytes = blocks + 8;
            totalBytes = size + listBytes;
            total = totalBytes + 0xC;
            switch (*name) {
            case 'T':
                if (gCurrentModelIndex == 2) {
                    loadNamedTextureDefault(name, record->m14, record->m18, record->m10, (s32 *) romIndex_b1, (s32 *) buffer);
                } else {
                    loadNamedTexture(name, record->m14, record->m18, record->m10, (s32 *) romIndex_b1, gCurrentModelIndex, (s32 *) buffer);
                }
                break;
            case 'M':
                loadNamedTextureDefaultAlt(name, record->m14, record->m18, record->m10, (s32 *) romIndex_b1, (s32 *) buffer);
                break;
            }
            if (allocated != 0) {
                ((PoolBlock *) buffer - 1)->type = 0;
                ((PoolBlock *) buffer - 1)->size = bytes >> 2;
                ((PoolBlock *) buffer - 1)->pad1 = 0;
                for (i = 0; i < count; i++) {
                    ((s32 *) buffer)[i] = data[i];
                }
            }
            addr += total;
        }
    }
    return 1;
}
