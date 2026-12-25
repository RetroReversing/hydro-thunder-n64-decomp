typedef struct Entry {
    u8 *verts;
    u8 *extra;
    s32 passes;
    s32 *model;
    u8 *part;
    s32 scaled;
    s32 unk18;
    u8 pad1C[0x80];
    struct Entry *next;
} Entry;

s32 allocListBlock(s32 size, s32 tag);
void func_801EB1C4(s32 *model, u8 *part, Entry *entry);
void func_801EC304(s32 *model, u8 *part, Entry *entry);
void func_801EC6E4(s32 *model, u8 *part, Entry *entry);
void readBigEndianU16Pair(u8 *header, s32 *first, s32 *second);
extern s32 sScaleOverrideEnabled;
extern Entry *sEntryListHead;

u8 *func_801EC97C(s32 *model, u8 *part) {
    Entry *entry;
    Entry *prev;
    Entry *cur;
    s32 found;
    s32 vertSize;
    s32 extraSize;
    u8 *block;

    entry = sEntryListHead;
    found = 0;
    if ((*model & 8) == 0) {
        while (entry != NULL && !found) {
            if (entry->model == model && entry->part == part && entry->scaled == sScaleOverrideEnabled) {
                found = 1;
            } else if (part < entry->part) {
                break;
            } else {
                entry = entry->next;
            }
        }
    }
    if (!found) {
        readBigEndianU16Pair(part, &vertSize, &extraSize);
        block = (u8 *) allocListBlock(extraSize + vertSize + 0x1A0, 0x10001);
        entry = (Entry *) block;
        if (entry == NULL) {
            while (1) {
            }
        }
        prev = NULL;
        cur = sEntryListHead;
        while (cur != NULL && cur->part < part) {
            prev = cur;
            cur = cur->next;
        }
        if (prev != NULL) {
            prev->next = entry;
        } else {
            sEntryListHead = entry;
        }
        entry->next = cur;
        entry->verts = block + 0xA0;
        entry->part = part;
        entry->model = model;
        entry->unk18 = 0;
        entry->extra = block + (vertSize + 0xA0);
        entry->scaled = sScaleOverrideEnabled;
        func_801EB1C4(model, part, entry);
    } else {
        if (*(u16 *) (part + 2) & 4) {
            func_801EC304(model, part, entry);
        }
        func_801EC6E4(model, part, entry);
    }
    if (*model & 8) {
        entry->passes = 1;
    } else {
        entry->passes = 4;
    }
    return entry->extra;
}
