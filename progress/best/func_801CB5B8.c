typedef struct { char pad0[0x54]; void *m54; s16 m58; s16 m5A; s32 m5C; } Arg2;
typedef struct {
    s32 m0; s32 m4; s16 m8; s16 mA;
    char padC[0x14];
    s8 m20; s8 m21; s8 m22; s8 m23;
    s16 m24; s16 m26; s32 m28;
    void *m2C; void *m30; void *m34;
} Rec;

void *allocObject(s32);
s32 getPoolMark();
s32 func_801EF880(s32, s32);
void *loadNamedModel(char *);
s32 copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 func_801EF774(s32);
s32 initNamedModelHandle(void *, void *);
s32 resetPlayerStatusIconState();
s32 loadModelTable(void *, s32);
extern s32 D_802572A0;

void func_801CB5B8(s32 arg0, s32 arg1, void *arg2) {
    Rec *rec;
    Arg2 *a2;
    char buf[0x78];
    s32 s4;
    s32 s5;
    void *s0;
    void *p0;
    void *p2;
    char *name;

    a2 = (Arg2 *)arg2;
    rec = (Rec *)allocObject(0x38);
    a2->m5C = (s32)rec;
    a2->m58 = arg0;
    rec->m0 = arg1 * 5;
    rec->m4 = 0;
    rec->m8 = 0;
    rec->mA = 0;
    rec->m22 = 0;
    rec->m20 = 0;
    rec->m21 = 0;
    rec->m23 = 0;
    rec->m24 = 0;
    rec->m26 = 0;
    rec->m28 = 0;

    if (arg0 != 0) {
        getPoolMark();
        s4 = func_801EF880(1, 1);
        loadNamedModel("GBBDAMNHUP0");
        s0 = (void *)func_801EF880(0, 0);
        if (s0 == NULL) {
            goto block_16;
        }
        copyVec3Block(buf, (char *)s0 + 0x2C);
        func_801EA270(s0);
        s4 = func_801EF774(s4);
    }
    resetPlayerStatusIconState();
    if (arg0 == 0) {
        p0 = loadNamedModel("GBBDAMNHUP0");
        a2->m54 = p0;
        rec->m2C = p0;
        rec->m30 = loadNamedModel("GBBDAMNHUP1");
        p2 = loadNamedModel("GBBDAMNHUP2");
        rec->m34 = p2;
        if (rec->m2C == NULL) goto block_16;
        if (rec->m30 == NULL) goto block_16;
        if (p2 == NULL) goto block_16;
        goto block_18;
    }
    if (arg0 == 1) {
        name = "GBBDAMNHUH0";
        goto block_30;
    }
    if (arg0 == 2) {
        name = "GBBDDAMHUH0";
        goto block_30;
    }
    goto block_18;

block_30:
    p0 = loadNamedModel(name);
    a2->m54 = p0;
    rec->m2C = p0;
    rec->m30 = NULL;
    rec->m34 = NULL;
    if (rec->m2C == NULL) goto block_16;
    copyVec3Block((char *)a2->m54 + 0x2C, buf);
    *(s32 *)((char *)a2->m54 + 0xA0) = s4;
    goto block_18;

block_18:
    if (arg0 == 1) goto block_24;
    if (arg0 == 2) {
        s5 = -1;
        goto block_24;
    }
    if (initNamedModelHandle("ABBDAMNPUP0", (char *)rec + 0xC) == 0) {
        a2->m5A = 1;
        return;
    }
    s5 = loadModelTable(&D_802572A0, 0);
block_24:
    a2->m5A = (s5 == -1) ? 3 : 1;
    return;

block_16:
    a2->m5A = 0;
    return;
}
