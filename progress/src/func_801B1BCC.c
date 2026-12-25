s32 fetchEntryRecord(void *state, char *record);
s32 loadNamedModel(char *name);
void *allocObject(s32 size);
extern void drawCyclingPartFrame(void *object);

typedef struct {
    u16 frame;
    u16 count;
    s32 models[60];
} CyclingParts;

s32 func_801B1BCC(void *object, s32 arg1) {
    char name[0x10];
    CyclingParts *parts;
    u32 i;
    u32 count;

    parts = allocObject(0xF4);
    if (parts != NULL) {
        if (fetchEntryRecord(*(void **)((char *)object + 0xC), name) == 0) {
            return 1;
        }
        switch (*(u16 *)((char *)object + 0xA)) {
        case 0x14:
            count = 0x1E;
            break;
        case 0x15:
            count = 0x2D;
            break;
        case 0x16:
            count = 0x3C;
            break;
        default:
            return 1;
        }
        name[7] = name[8] = '0';
        for (i = 0; i < count; i++) {
            name[8] = i % 10 + '0';
            name[7] = i / 10 + '0';
            parts->models[i] = loadNamedModel(name);
            if (parts->models[i] == 0) {
                return 1;
            }
        }
        parts->frame = arg1 * 7;
        while (parts->frame >= count) {
            parts->frame -= count;
        }
        parts->count = count;
        *(CyclingParts **)((char *)object + 0x10) = parts;
        *(void (**)(void *))((char *)object + 0xAC) = drawCyclingPartFrame;
    }
    return 0;
}
