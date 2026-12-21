char *strcpy(char *, const char *);
s32 loadRomBlock(void *, u32, s32);
s32 findEntryByName(void *);
s32 func_80201D58(s32, void *);
void getHeapMark(void);
void *allocObject(u32);
void restoreHeapMark(void *);
void func_8022FB70(void *);

void *func_801EFA78(s32 arg0, void *arg1, void *arg2) {
    u8 sp10[0x18];
    u8 sp28[0x28];
    u8 sp50[0x10];
    void *s1;
    void *s2;
    void *s0;
    s32 s3;
    u32 size;
    s32 tmp;
    s32 sp1C;

    s1 = arg1;
    strcpy((char *) sp50, (const char *) arg0);
    func_8022FB70(sp50);
    tmp = findEntryByName(sp50);
    if (tmp == 0) {
        return NULL;
    }
    func_80201D58(tmp, sp10);
    sp1C = *(s32 *) (sp10 + 0xC);
    if (s1 == NULL) {
        s1 = sp28;
    }
    if (loadRomBlock(s1, 0x28, sp1C) == 0) {
        return NULL;
    }
    s3 = ((s32 *) s1)[2] * 4;
    size = (u32) (((s32 *) s1)[5] * ((s32 *) s1)[6] * ((s32 *) s1)[3]) >> 3;
    s2 = arg2;
    if (s2 != NULL) {
        if (loadRomBlock(s2, s3, sp1C + 0x28) == 0) {
            return NULL;
        }
    }
    getHeapMark();
    s2 = allocObject(size);
    s0 = s2;
    if (loadRomBlock(s0, size, sp1C + 0x28 + s3) != 0) {
        return s0;
    }
    restoreHeapMark(s2);
    return NULL;
}
