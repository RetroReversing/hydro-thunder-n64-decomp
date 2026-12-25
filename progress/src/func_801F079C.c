s32 getEntryPtr(s32);
void copyEntryWithFields(void *, void *);
s32 getNameTypeCode(s32);
u32 findNamedEntry(s32);
s32 strcasecmp(s32, char *);
u32 osAfterPreNMI();
extern u32 gPoolMarkBase;

typedef struct { u8 type; u8 pad1; u16 size; u8 pad4[0x1C]; } PoolBlock;
typedef struct { char name[0x10]; s32 size; u8 pad14[4]; } EntryInfo;

u32 func_801F079C(s32 name) {
    EntryInfo info;
    u32 end;
    u32 addr;
    PoolBlock *block;
    s32 size;

    if (getNameTypeCode(name) == 1) {
        return findNamedEntry(name);
    }
    end = osAfterPreNMI();
    for (addr = gPoolMarkBase; addr < end; addr += size, addr = (addr + 0x1F) & ~0x1F) {
        block = (PoolBlock *) addr;
        if (block->type >= 10) {
            copyEntryWithFields((void *) getEntryPtr(block->size), &info);
            if (strcasecmp(name, info.name) == 0) {
                return (u32) (block + 1);
            }
            size = info.size + 0x20;
        } else {
            size = block->size * 4 + 0x20;
        }
    }
    return 0;
}
