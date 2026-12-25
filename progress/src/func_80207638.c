char *strcpy(char *dst, const char *src);
extern u32 sNamedEntryTableEnd;
extern u32 sSegmentEnd;

typedef struct {
    char name[0xC];
    s16 mC;
    s16 mE;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
} Rec;

Rec *func_80207638(char *name, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Rec *e;
    u32 end;

    end = sNamedEntryTableEnd;
    sNamedEntryTableEnd = end + sizeof(Rec);
    e = (Rec *) end;
    if ((u32) e >= (u32) &sNamedEntryTableEnd) {
        while (1) {
        }
    }
    strcpy(e->name, name);
    e->mC = arg4;
    e->mE = arg5;
    e->m10 = arg1;
    e->m14 = arg2;
    e->m1C = 0;
    e->m20 = 0;
    e->m18 = sSegmentEnd;
    return e;
}
