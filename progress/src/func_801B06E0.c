f32 stepTowardFloat(f32, f32, s32);
f32 evalRangeCurve(f32 *, f32);
typedef struct {
    f32 value;
    u8 pad4[0x32C];
} EffectValue;
extern EffectValue gEffectRecordValue[];
extern EffectValue gRecordTable[];

void func_801B06E0(s32 arg0, f32 arg1, u8 *arg2) {
    f32 sp10[5];
    f32 t;
    f32 r;

    t = arg1 - gEffectRecordValue[arg0].value;
    if (t == 0.0f) {
        gRecordTable[arg0].value = stepTowardFloat(0.0f, gRecordTable[arg0].value, *(s32 *)(arg2 + 4));
    } else {
        if (t <= 0.0f) {
            sp10[0] = -*(f32 *)(arg2 + 0xC);
            sp10[1] = -*(f32 *)(arg2 + 8);
            sp10[2] = *(f32 *)(arg2 + 0);
            sp10[3] = 0.0f;
            *(s32 *)&sp10[4] = 1;
            r = evalRangeCurve(sp10, t);
        } else {
            sp10[0] = *(f32 *)(arg2 + 0x10);
            sp10[1] = *(f32 *)(arg2 + 0x14);
            sp10[2] = 1.0f;
            sp10[3] = 0.0f;
            *(s32 *)&sp10[4] = 0;
            r = -evalRangeCurve(sp10, t);
        }
        gRecordTable[arg0].value = stepTowardFloat(r, gRecordTable[arg0].value, *(s32 *)(arg2 + 4));
    }
}
