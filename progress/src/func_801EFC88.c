typedef struct { u16 id; u16 flags; s32 data; } SaveEntry;
typedef struct { u8 name[0xC]; s32 romIndex; s32 size; s32 count; } EntryInfo;
typedef struct { u8 type; u8 unk1; u16 index; u8 pad4[0x18]; u8 loadedType; } EntryBlock;
typedef struct { u8 name[0xC]; s32 offset; } EntryRef;

s32 getEntryPtr(s32);
void copyEntryWithFields(void *, void *);
s32 allocLowHeapBlock(s32);
s32 strcasecmp(u8 *, u8 *);
s32 getEntryRecordSize(s32 *);
s32 loadRomBlock(s32, s32, s32);
u32 getEntryIndex(u32);
s32 findEntryIndexByName(u8 *);
s32 classifyTypeChar(u8);
u32 findNamedEntry(s32);
u16 *findSaveEntry(s32);
u32 func_801F079C(s32);
extern u32 gEntryListStart;
extern u32 gEntryListEnd;
extern s32 loadGuardPendingA;
extern s32 loadGuardPendingB;
extern s32 D_8027B554;

s32 func_801EFC88(u8 *name, s32 *out) {
    EntryInfo info;
    SaveEntry *entry;
    SaveEntry *found;
    EntryBlock *block;
    EntryRef *ref;
    u32 *slot;
    s32 record;
    s32 index;
    s32 i;
    s32 romIndex;
    s32 size;
    s32 count;
    s32 offset;

    *out = 0;
    for (entry = (SaveEntry *) gEntryListStart; entry < (SaveEntry *) gEntryListEnd; entry++) {
        if (!(entry->flags & 2) && entry->data == 0) {
            copyEntryWithFields((void *) getEntryPtr(entry->id), &info);
            entry->data = allocLowHeapBlock(info.size + 0x20);
            if (strcasecmp(name, info.name) == 0) {
                *out = entry->data + 0x20;
            }
        }
    }
    for (entry = (SaveEntry *) gEntryListStart; entry < (SaveEntry *) gEntryListEnd; entry++) {
        if (!(entry->flags & 6)) {
            entry->flags |= 4;
            record = getEntryPtr(entry->id);
            copyEntryWithFields((void *) record, &info);
            romIndex = info.romIndex;
            size = getEntryRecordSize((s32 *) &info);
            if (loadGuardPendingA != 0) {
                loadGuardPendingB = 1;
                return 0;
            }
            if (loadRomBlock(entry->data + 0x1C, size, romIndex) == 0) {
                return 0;
            }
            block = (EntryBlock *) entry->data;
            {
                u8 type = block->loadedType;
                block->index = getEntryIndex(record);
                block->unk1 = 0;
                block->type = type;
            }
            { u32 data = entry->data;
 ref = (EntryRef *) (info.size + data + 0x24); }
            count = info.count;
            for (i = 0; i < count; i++, ref++) {
                offset = ref->offset + 0x20;
                slot = (u32 *) (entry->data + offset);
                if (ref->name[0] != 0) {
                    if (D_8027B554 != 0 && info.name[0] == 'G' && ref->name[0] == info.name[0] && ref->offset == 0xA8) {
                        continue;
                    }
                    index = findEntryIndexByName(ref->name);
                    if (index == -1) {
                        *slot = 0;
                    } else if (classifyTypeChar(ref->name[0]) == 1) {
                        *slot = findNamedEntry((s32) ref);
                    } else {
                        found = (SaveEntry *) findSaveEntry(index);
                        if (found != 0) {
                            *slot = found->data + 0x20;
                        } else {
                            *slot = func_801F079C((s32) ref);
                        }
                    }
                } else {
                    { u32 value = *slot + 0x20;
 *slot = value + entry->data; }
                }
            }
        }
    }
    return 1;
}
