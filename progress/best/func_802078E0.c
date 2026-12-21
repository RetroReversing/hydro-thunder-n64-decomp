u32 resolveTrackPosition(u32, s32);
s32 getTextureDataSize(void *, u16, u16);
s32 func_801E2FF8(u32, void *, u16, u16);
void *func_80207638(s32, s32, s32, s32, s32, s32);
void *findNamedEntry(void);
extern u32 sSegmentEnd;

typedef struct {
    char pad0[0xC];
    u16 mC;
    u16 mE;
    char pad10[0x8];
    u32 m18;
    s32 m1C;
} Rec_func_802078E0_temp_v0_2;

void *func_802078E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *temp_v0;
    s32 temp_v0_3;
    u32 temp_v0_4;
    void *temp_s0;
    void *temp_s1;

    temp_v0 = findNamedEntry();
    if (temp_v0 == NULL) {
        temp_s1 = func_80207638(arg0, arg3, arg4, arg6, arg1, arg2);
        temp_s0 = temp_s1 + 0x10;
        temp_v0_3 = getTextureDataSize(temp_s0, ((Rec_func_802078E0_temp_v0_2 *) temp_s1)->mC, ((Rec_func_802078E0_temp_v0_2 *) temp_s1)->mE);
        ((Rec_func_802078E0_temp_v0_2 *) temp_s1)->m1C = temp_v0_3;
        temp_v0_4 = resolveTrackPosition(sSegmentEnd, temp_v0_3);
        ((Rec_func_802078E0_temp_v0_2 *) temp_s1)->m18 = temp_v0_4;
        sSegmentEnd = temp_v0_4;
        sSegmentEnd = temp_v0_4 + ((Rec_func_802078E0_temp_v0_2 *) temp_s1)->m1C;
        func_801E2FF8(((Rec_func_802078E0_temp_v0_2 *) temp_s1)->m18, temp_s0, ((Rec_func_802078E0_temp_v0_2 *) temp_s1)->mC, ((Rec_func_802078E0_temp_v0_2 *) temp_s1)->mE);
        return temp_s1;
    }
    return NULL;
}
