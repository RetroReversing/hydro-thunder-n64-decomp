void Amemset(u8 *dst, s32 value, s32 size);
s32 queryPakUsage(s32 *, s32 *);
void *memcpy(void *, const void *, u32);
s32 sprintf(char *, const char *, ...);
u32 strlen(const char *);
extern u8 *D_8026484C[];

s32 func_8022EB4C(void) {
    char buf[0x20];
    s32 usedFiles;
    s32 freeBlocks;
    s32 status;

    Amemset(D_8026484C[0] + 8, ' ', 3);
    Amemset(D_8026484C[0] + 0x1A, ' ', 4);
    status = queryPakUsage(&usedFiles, &freeBlocks);
    if (status == 0) {
        sprintf(buf, "%d", usedFiles);
        memcpy(D_8026484C[0] + 8, buf, strlen(buf));
        sprintf(buf, "%d", freeBlocks);
        memcpy(D_8026484C[0] + 0x1A, buf, strlen(buf));
    }
    return status;
}
