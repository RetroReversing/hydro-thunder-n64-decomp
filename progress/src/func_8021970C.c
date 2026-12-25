typedef struct {
    u8 pad0[0x128];
    s8 active;
    u8 pad129[0x1F];
    s32 saved[1];
    u8 pad14C[0x24];
} CellEntry;

extern CellEntry gCellTable[];
extern s32 gSavedValue;
void initSprayArc(void *, f32 *, f32, f32, f32 *, s32);

void *func_8021970C(f32 *pos, f32 length, f32 height, f32 *dir, s32 flags) {
    u32 i;
    u32 j;
    CellEntry *entry;

    if ((length <= 0.0f) | (height <= 0.0f)) {
        return NULL;
    }
    for (i = 0; i < 25; i++) {
        entry = &gCellTable[i];
        if (entry->active == 0) {
            entry->active = 1;
            for (j = 0; j < 1; j++) {
                entry->saved[j] = (&gSavedValue)[j];
            }
            initSprayArc(entry, pos, length, height, dir, flags);
            return entry;
        }
    }
    return NULL;
}
