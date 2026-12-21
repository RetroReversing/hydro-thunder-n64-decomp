extern u8 D_8027E270[];
extern u8 D_8027E2A8[];
extern u8 D_8026F7C0[];
void *findModelEntry(void *);
void setNamedFloatField(f32, void *, void *);
s32 strlen(void *);
void *strcpy(void *, void *);
s32 strcasecmp(void *, void *);

void func_801FE59C(u8 *arg0, u32 arg1, void *arg2) {
    u8 *s0;
    s32 s1;
    u8 s2;
    void *s3;
    u32 s4;
    f32 fs0;
    u32 sp10;

    s0 = arg0;
    s3 = NULL;
    s4 = 0;
    if (arg1 == 0) {
        return;
    }
loop:
    s1 = strlen(s0);
    if (s1 == 0) {
        return;
    }
    if (s1 >= 0x33) {
        s0 += s1 + 1;
        s2 = *s0;
        s0++;
        if (s2 == 0) {
            s0 += strlen(s0) + 1;
            s4++;
            goto check;
        }
        if (s2 != 1) {
            return;
        }
        s0 += 4;
        s4++;
        goto check;
    }
    strcpy(D_8027E270, s0);
    s0 += s1 + 1;
    s2 = *s0;
    s0++;
    if (s2 == 0) {
        goto medium;
    }
    if (s2 != 1) {
        return;
    }
    sp10 = s0[0];
    s0++;
    sp10 = sp10 + ((u32)s0[0] << 8);
    s0++;
    sp10 = sp10 + ((u32)s0[0] << 16);
    s0++;
    sp10 = sp10 + ((u32)s0[0] << 24);
    fs0 = *(f32 *)&sp10;
    s0++;
    goto cmp;

medium:
    s1 = strlen(s0);
    if (s1 >= 0x33) {
        s0 += s1 + 1;
        s4++;
        goto check;
    }
    strcpy(D_8027E2A8, s0);
    s0 += s1 + 1;

cmp:
    if (strcasecmp(D_8027E270, D_8026F7C0) == 0) {
        if (s2 != 0) {
            s4++;
            goto check;
        }
        s3 = findModelEntry(D_8027E2A8);
        if (s3 == NULL) {
            s4++;
            goto check;
        }
        strcasecmp(*(void **)((u8 *)s3 + 0x10), arg2);
        s4++;
        goto check;
    }
    if (s3 != NULL) {
        setNamedFloatField(fs0, s3, D_8027E270);
    }
    s4++;

check:
    if (s4 < arg1) {
        goto loop;
    }
}
