extern u8 D_8027E270[];
extern u8 D_8027E2A8[];
extern u8 D_8026F7C0[];
s32 strlen(u8 *);
char *strcpy(char *, const char *);
s32 strcasecmp(u8 *, u8 *);
s32 findModelEntry(s32);
s32 setNamedFloatField(f32, void *, s32);

typedef struct { u8 pad[0x10]; u8 *type; } ModelEntry;

void func_801FE59C(u8 *data, u32 count, u8 *modelName) {
    s32 length;
    s32 kind;
    ModelEntry *entry;
    u32 i;
    f32 value;
    volatile u32 bits;
    u32 b0;
    u32 b1;
    u32 b2;
    u32 b3;

    entry = 0;
    for (i = 0; i < count; i++) {
        length = strlen(data);
        if (length == 0) {
            break;
        }
        if (length >= 0x33) {
            data += length + 1;
            kind = *data++;
            if (kind != 0) {
                if (kind != 1) {
                    break;
                }
                data += 4;
            } else {
                data += strlen(data) + 1;
            }
            continue;
        }
        strcpy((char *) D_8027E270, (char *) data);
        data += length + 1;
        kind = *data++;
        if (kind != 0) {
            if (kind != 1) {
                break;
            }
            do {
            b0 = *data++;
            b1 = *data++;
            b2 = *data++;
            b3 = *data;
            bits = b0;
            bits = b0 += b1 << 8;
            bits = b0 += b2 << 16;
            bits = b0 += b3 << 24;
            value = *(f32 *) &bits;
            } while (0);
            data += 1;
        } else {
            length = strlen(data);
            if (length >= 0x33) {
                data += length + 1;
                continue;
            }
            strcpy((char *) D_8027E2A8, (char *) data);
            data += length + 1;
        }
        if (strcasecmp(D_8027E270, D_8026F7C0) == 0) {
            if (kind == 0) {
                entry = (ModelEntry *) findModelEntry((s32) D_8027E2A8);
                if (entry != 0) {
                    strcasecmp(entry->type, modelName);
                }
            }
        } else if (entry != 0) {
            setNamedFloatField(value, entry, (s32) D_8027E270);
        }
    }
}
