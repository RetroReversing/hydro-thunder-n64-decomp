s32 loadAllModelEntries();
s32 resetModelVariant();
s32 notifyModelVariantChanged();
s32 strlen(s32);
typedef struct { u8 pad0[0x10]; u8 *name; u8 pad14[0x22C - 0x14]; } ModelEntry;
typedef struct { u8 *name; u8 pad4[0x228]; } ModelDef;
extern ModelDef D_8025AF20[];
extern ModelEntry *gModelEntries;
extern u32 gModelEntryCount;
extern u32 D_8027E2E4;

u32 setModelVariant(u32 arg0, s32 arg1) {
    s8 temp_s2;
    u32 temp_s3;
    u32 i;

    resetModelVariant();
    temp_s3 = D_8027E2E4;
    if (arg0 < 0xAU) {
        if (arg1 == 0) {
            if (temp_s3 == arg0) {
                goto skip;
            }
        }
        {
            temp_s2 = arg0 + 0x30;
            D_8027E2E4 = arg0;
            for (i = 0; i < gModelEntryCount; i++) {
                if (strlen((s32)gModelEntries[i].name) == 0xB) {
                    gModelEntries[i].name[0xA] = temp_s2;
                    D_8025AF20[i].name[0xA] = temp_s2;
                }
            }
            loadAllModelEntries();
        }
    }
skip:
    notifyModelVariantChanged();
    return temp_s3;
}
