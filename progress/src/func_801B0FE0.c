typedef struct {
    f32 inMax;
    f32 inMin;
    f32 outA;
    f32 outB;
    s32 swap;
} RangeCurve;

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 value;
} EffectSlot;

f32 evalRangeCurve(void *, f32);
extern EffectSlot effectSlotTable[];

void func_801B0FE0(u32 count, f32 x) {
    RangeCurve curve;
    u32 i;
    EffectSlot *slot;

    for (i = 0; i < count; i++) {
        slot = &effectSlotTable[i];
        curve.inMax = slot->unk14;
        curve.inMin = slot->unk10;
        curve.outA = slot->unk0;
        curve.outB = slot->unk4;
        curve.swap = 1;
        slot->value = evalRangeCurve(&curve, x);
    }
}
