s32 strcasecmp();
typedef struct { char *name; s32 unk4; s32 unk8; } NameEntry;
extern NameEntry D_8026E2C8[];

NameEntry *func_801FE7A4(char *name) {
    s32 i;

    for (i = 0; D_8026E2C8[i].name != 0; i++) {
        if (strcasecmp(name, D_8026E2C8[i].name) == 0) {
            return &D_8026E2C8[i];
        }
    }
    return 0;
}
