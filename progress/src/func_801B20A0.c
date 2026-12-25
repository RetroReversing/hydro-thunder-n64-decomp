s32 initNamedModelHandle(void *, void *);
s32 func_801B26F8(void *, void *, s32, s32);
s32 fetchEntryRecord(s32, void *);
s32 loadNamedModel(void *);

#define FLD(o) (*(s32 *)((char *)arg1 + (o)))

s32 func_801B20A0(s32 arg0, void *arg1) {
    s8 sp10[11];
    s32 temp_v1;
    s32 temp_v0;

    if (fetchEntryRecord(arg0, sp10) == 0) {
        return 0;
    }
    temp_v1 = FLD(0);
    if (temp_v1 & 1) {
        sp10[10] = 0x30;
        FLD(0x28) = loadNamedModel(sp10);
        sp10[10] = 0x31;
        temp_v0 = loadNamedModel(sp10);
        FLD(0x2C) = temp_v0;
        if (FLD(0x28) == 0) {
            return 0;
        }
        if (temp_v0 == 0) {
            return 0;
        }
    } else {
        if (temp_v1 & 2) {
            FLD(0x2C) = arg0;
            FLD(0x28) = 0;
        } else {
            FLD(0x2C) = 0;
            FLD(0x28) = arg0;
        }
    }
    sp10[0] = 0x41;
    if (FLD(0) & 2) {
        sp10[10] = 0x30;
        if (initNamedModelHandle(sp10, (char *)arg1 + 0x14) == 0) {
            goto fail;
        }
    }
    if (FLD(0) & 0x18) {
        sp10[10] = 0x31;
        if (func_801B26F8(sp10, (char *)arg1 + 0x40, FLD(0) & 8, FLD(0) & 0x10)) {
            return 1;
        }
fail:
        return 0;
    }
    return 1;
}
