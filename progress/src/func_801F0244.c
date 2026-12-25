s32 getEntryPtr(s32);
void copyEntryWithFields(void *, void *);
u32 osAfterPreNMI();
extern u32 gPoolMarkBase;

typedef struct { u8 type; u8 pad1; u16 size; u8 pad4[0x1C]; } PoolBlock;
typedef struct { u8 pad0[0x10]; s32 size; u8 pad14[4]; } EntryInfo;

s32 *func_801F0244(s32 *data, s32 count) {
    EntryInfo info;
    u32 end;
    u32 addr;
    PoolBlock *block;
    s32 *words;
    s32 i;
    s32 size;

    end = osAfterPreNMI();
    for (addr = gPoolMarkBase; addr < end; addr += size, addr = (addr + 0x1F) & ~0x1F) {
        block = (PoolBlock *) addr;
        if (block->type >= 10) {
            copyEntryWithFields((void *) getEntryPtr(block->size), &info);
            size = info.size + 0x20;
        } else {
            if (block->type == 0 && block->size >= count) {
                words = (s32 *) (block + 1);
                for (i = 0; i < count; i++) {
                    if (words[i] != data[i]) {
                        break;
                    }
                }
                if (i == count) {
                    return words;
                }
            }
            size = block->size * 4 + 0x20;
        }
    }
    return NULL;
}
