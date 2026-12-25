extern s32 sTimedEntryData;
typedef struct { void *entry; } Slot;
extern Slot D_8027A220[];
extern s32 D_8027A540;
extern s32 D_8027A6CC;
void selectTimedEntry(u16 *);
s32 func_801DB398(s32, s32, f32, void *);

typedef struct {
    s32 stamp;
    f32 normal[3];
    u8 pad[0x30];
} Entry;

s32 func_801DB240(f32 *dir, s32 arg1, f32 arg2, u16 *list) {
    u16 i;
    s32 found = 0;
    Entry *entry;

    selectTimedEntry(list);
    for (i = 0; i < *list; i++) {
        entry = &((Entry *)sTimedEntryData)[i];
        if (entry->stamp != D_8027A6CC) {
            entry->stamp = D_8027A6CC;
            if (!(dir[0] * entry->normal[0] + dir[1] * entry->normal[1] + dir[2] * entry->normal[2] > 0.0f) && func_801DB398(-1, arg1, arg2, entry) != 0) {
                found = 1;
                D_8027A220[D_8027A540++].entry = entry;
            }
        }
    }
    return found;
}
