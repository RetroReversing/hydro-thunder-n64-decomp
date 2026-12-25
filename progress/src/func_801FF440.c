typedef struct {
    f32 f;
    u8 pad[812];
} Func801FF440Elem;

extern Func801FF440Elem gEffectRecordValue[];

void func_801FF440(s32 arg0, f32 arg1, s32 *arg2, u32 arg3) {
    s32 i;
    s32 pos;

    if (arg3 == 0) {
        *arg2 = arg0;
        return;
    }
    for (i = 0; i < arg3; i++) {
        if (arg1 < gEffectRecordValue[arg2[i]].f) {
            pos = i;
            break;
        }
    }
    if (i != arg3) {
        u32 k;
        k = arg3 - pos;
        while (k-- > 0) {
            arg2[k + pos + 1] = arg2[k + pos];
        }
    } else {
        pos = arg3;
    }
    arg2[pos] = arg0;
}
