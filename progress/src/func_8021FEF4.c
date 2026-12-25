typedef struct {
    s32 count;
    void *data;
} Entries;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 *unk10;
    Entries *unk14;
    s32 unk18;
    f32 unk1C[3];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    f32 unk34[3];
    f32 unk40[3];
} Emitter;

extern s32 gSineIndex;
s32 *allocObject(s32);
f32 *zeroVec3(f32 *);

void func_8021FEF4(Emitter *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4) {
    if (arg0 != NULL) {
        arg0->unk8 = arg1;
        arg0->unk10 = arg2;
        arg0->unk0 = arg3;
        arg0->unkC = arg4;
        arg0->unk4 = 0;
        arg0->unk2C = 0;
        arg0->unk28 = gSineIndex - 1;
        zeroVec3(arg0->unk1C);
        arg0->unk30 = 0;
        zeroVec3(arg0->unk34);
        zeroVec3(arg0->unk40);
        arg0->unk14 = (Entries *)allocObject(8);
        arg0->unk14->count = *arg0->unk10;
        arg0->unk14->data = allocObject(*arg0->unk10 * 0x10);
        arg0->unk18 = gSineIndex - 1;
    }
}
