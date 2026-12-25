extern void dropEntryRef(void *);
typedef struct { u8 pad0[8]; s32 owner; u8 padC[4]; s8 active; u8 pad11[0x37]; } Entry;
extern Entry D_80285C90[];

void func_8021BF0C(s32 arg0) {
    Entry *entry;

    for (entry = D_80285C90; entry < &D_80285C90[80]; entry++) {
        if (entry->active != 0 && entry->owner == arg0) {
            dropEntryRef(entry);
        }
    }
}
