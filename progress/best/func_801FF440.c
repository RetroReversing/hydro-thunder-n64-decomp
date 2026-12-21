typedef struct {
    f32 f;
    u8 pad[812];
} Func801FF440Elem;

extern Func801FF440Elem D_802C4D78[];

void func_801FF440(s32 arg0, f32 arg1, s32 *arg2, u32 arg3) {
    s32 i;
    s32 pos;
    s32 k;
    s32 temp;

    if (arg3 == 0) {
        *arg2 = arg0;
        return;
    }
    for (i = 0; i < arg3; i++) {
        if (arg1 < D_802C4D78[arg2[i]].f) {
            pos = i;
            break;
        }
    }
    if (i == arg3) {
        pos = arg3;
    }
    temp = arg3 - pos;
    if (temp != 0) {
        k = temp - 1;
        do {
            arg2[k + pos + 1] = arg2[k + pos];
        } while (k-- != 0);
    }
    arg2[pos] = arg0;
}
