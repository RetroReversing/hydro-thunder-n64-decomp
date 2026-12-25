void Amemset(u8 *dst, s32 value, s32 size);
typedef struct { s32 w[3]; } Name;
extern Name D_802703A0;
extern u32 sNamedEntryTableEnd;
extern u32 sSegmentEnd;

typedef struct {
    Name name;
    s16 mC;
    s16 mE;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
} Rec;

s32 func_80207A7C(s32 arg0) {
    Rec *e;
    u32 end;
    s32 start;
    s32 result = 0;
    start = sSegmentEnd;
    end = sNamedEntryTableEnd;
    sNamedEntryTableEnd = end + sizeof(Rec);
    e = (Rec *) end;
    if ((u32) e >= (u32) &sNamedEntryTableEnd) {
        while (1) {
        }
    }
    Amemset((u8 *) e, 0, sizeof(Rec));
    e->name = D_802703A0;
    result = start;
    e->m18 = result;
    e->m1C = arg0;
    sSegmentEnd += arg0;
    return result;
}
