void func_801AED14(char *, int);
void func_801AED1C(char *, int);
s32 func_801AECD0(s8 *);
f32 func_80202E5C(s32, u16);
extern u32 activeEffectSlotCount;
extern void *activeEffectSlots;
extern s32 sSlotCount;

typedef struct {
    s32 m0;
    u16 m4;
    char pad6[0x5A];
    s8 m60;
    s8 m61;
    s8 m62;
    s8 m63;
    char pad64[0x84];
    void *mE8;
    char padEC[0x50];
    s32 m13C;
} Rec;

void func_801AF848(void) {
    f32 temp_fv1;
    f32 var_a1;
    u32 temp_a0;
    s32 var_a1_2;
    u32 var_s5;
    s8 *temp_s1;
    s8 *var_a0;
    u32 var_s2;
    u32 var_s3;
    void **var_s4;
    void *temp_s0;

    if (sSlotCount != 0) {
        temp_fv1 = func_80202E5C(0, 0U) * 3.0f;
        var_s5 = (u32) temp_fv1;
    } else {
        var_s5 = 0;
    }
    var_s2 = 0;
    var_s3 = 0;
    if (activeEffectSlotCount != 0) {
        var_s4 = &activeEffectSlots;
        do {
            temp_s0 = *var_s4;
            temp_s1 = temp_s0 + 0x64;
            ((Rec *) temp_s0)->m60 = 1;
            ((Rec *) temp_s0)->m61 = 1;
            ((Rec *) temp_s0)->m62 = 0;
            func_801AECD0(temp_s1);
            if (!(((Rec *) temp_s0)->m0 & 1)) {
                ((Rec *) temp_s0)->m13C = ((Rec *) temp_s0)->m13C | 0x400;
                if (sSlotCount != 0) {
                    var_a1 = func_80202E5C(0, ((Rec *) temp_s0)->m4);
                } else {
                    var_a1 = 0.5f;
                }
                func_801AED14(temp_s1, (s32) var_a1);
                temp_a0 = (var_s2 + var_s5) % 3;
                if (temp_a0 == 1) {
                    var_a0 = temp_s0 + 0x64;
                    var_a1_2 = 2;
                    goto block_22;
                }
                if (temp_a0 != 0) {
                    var_a0 = temp_s0 + 0x64;
                    if (temp_a0 != 2) {
                        ((Rec *) temp_s0)->m63 = var_s2;
                    } else {
                        var_a1_2 = 4;
                        goto block_22;
                    }
                } else {
                    var_a0 = temp_s0 + 0x64;
                    var_a1_2 = 1;
block_22:
                    func_801AED1C(var_a0, var_a1_2);
                    ((Rec *) temp_s0)->m63 = var_s2;
                }
                var_s2 += 1;
            }
            var_s4 += 1;
            var_s3 += 1;
            ((Rec *) temp_s0)->mE8 = temp_s0 + 0x60;
        } while (var_s3 < activeEffectSlotCount);
    }
}
