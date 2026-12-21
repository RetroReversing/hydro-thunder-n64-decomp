extern void drawPartByIndex(s32, s32, s32);
extern void func_801ADF7C(void *);
extern void func_801B24A0(s32, void *, s32);
extern void findLodByDistance(s32, s32 *);

typedef struct {
    char pad0[0xC];
    s32 mC;
    void *m10;
} Rec_arg0;
typedef struct {
    char pad0[0x400];
    void *m400;
    s32 m404;
    void *m408;
    u32 m40C;
} Rec_temp_s2;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_a1;
typedef struct {
    char pad0[0x410];
    s32 m410;
    char pad414[0x10];
    void *m424;
} Rec_var_s0;

void func_801AEBC0(void *arg0) {
    s32 sp10;
    f64 pad;
    s32 temp_a0;
    s32 temp_a0_2;
    u32 var_s1;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_s2;
    void *var_s0;

    temp_s2 = ((Rec_arg0 *)arg0)->m10;
    sp10 = 0;
    findLodByDistance(((Rec_arg0 *)arg0)->mC, &sp10);
    temp_a1 = ((Rec_temp_s2 *)temp_s2)->m400;
    if (temp_a1 != NULL) {
        func_801B24A0(((Rec_arg0 *)arg0)->mC, temp_a1, ((Rec_a1 *)temp_a1)->m10);
    } else {
        drawPartByIndex(((Rec_arg0 *)arg0)->mC, 0xF, 1);
    }
    temp_a0 = ((Rec_temp_s2 *)temp_s2)->m404;
    if (temp_a0 != 0) {
        temp_a1_2 = ((Rec_temp_s2 *)temp_s2)->m408;
        if (temp_a1_2 != NULL) {
            func_801B24A0(temp_a0, temp_a1_2, ((Rec_a1 *)temp_a1_2)->m10);
        } else {
            drawPartByIndex(temp_a0, 0xF, 1);
        }
    }
    var_s1 = 0;
    if (((Rec_temp_s2 *)temp_s2)->m40C != 0) {
        var_s0 = temp_s2;
        do {
            temp_a0_2 = ((Rec_var_s0 *)var_s0)->m410;
            if (temp_a0_2 != 0) {
                temp_a1_3 = ((Rec_var_s0 *)var_s0)->m424;
                if (temp_a1_3 != NULL) {
                    func_801B24A0(temp_a0_2, temp_a1_3, ((Rec_a1 *)temp_a1_3)->m10);
                } else {
                    drawPartByIndex(temp_a0_2, 0xF, 1);
                }
            }
            var_s1 += 1;
            var_s0 = (char *)var_s0 + 4;
        } while (var_s1 < ((Rec_temp_s2 *)temp_s2)->m40C);
    }
    func_801ADF7C(temp_s2);
    (void)&pad;
}
