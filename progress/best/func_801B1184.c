#define FLD(p, type, off) (*(type *) ((char *) (p) + (off)))

void func_801B06E0(u16, f32, void *);
void func_801B0898(void);
void func_801B0B18(void);
void func_801B0E58(void);
void func_801B0FE0(s32, f32);
f32 func_801B1088(u8);
void func_801B10A8(u16, f32);
f32 func_801B10D0(void *);
f32 func_801F348C(void);
extern char D_80256730[];
extern f32 D_8025678C;
extern char D_802567C4[];
extern char D_802567DC[];
extern s32 D_802745A0;
extern f32 D_802745A4;
extern s32 D_802A86A8;
extern u32 activeEffectSlotCount;
extern f32 D_802B084C;
extern s32 D_802B0854;
extern s32 D_802BA77C;
extern char *activeEffectSlots[];
extern char D_802C4D78[];
extern s32 gCourseIndex;

void func_801B1184(void) {
    void *var_a2;
    f32 var_a1;
    f32 var_fv0;
    s32 temp_s0;
    s32 var_s2;
    u8 temp_v1;
    void *temp_s1;

    if (D_802BA77C != 0) {
        if (D_802745A0 == 0) {
            func_801B0B18();
            D_802745A0 = 1;
        }
        if (D_802745A4 < D_802B084C) {
            func_801B0898();
            D_802745A4 = D_802B084C + D_8025678C;
        }
    }
    if (D_802BA77C != 0) {
        func_801B0E58();
        func_801B0FE0(D_802BA77C, D_802B084C);
    }
    var_s2 = 0;
    if (activeEffectSlotCount != 0) {
        do {
            temp_s1 = activeEffectSlots[var_s2];
            if (FLD(temp_s1, s32, 0) & 1) {
                if (D_802B0854 != 0) {
                    if (*(f32 *) (D_802C4D78 + D_802A86A8 * 0x330) < func_801F348C() + (f32) *(s32 *) (D_80256730 + gCourseIndex * 4)) {
                        var_fv0 = func_801B10D0(temp_s1) * *(f32 *) (D_80256730 + 0x44);
                    } else {
                        var_fv0 = func_801B10D0(temp_s1);
                    }
                    func_801B10A8(FLD(temp_s1, u16, 4), var_fv0);
                } else {
                    func_801B10A8(FLD(temp_s1, u16, 4), 0.0f);
                }
            } else {
                temp_v1 = FLD(temp_s1, u8, 0x61);
                if (temp_v1 != 1) {
                    if (temp_v1 == 2) {
                        var_a1 = *(f32 *) (D_802C4D78 + FLD(temp_s1, u8, 0x62) * 0x330) - 50.0f;
                        var_a2 = D_802567DC;
                        func_801B06E0(FLD(temp_s1, u16, 4), var_a1, var_a2);
                    }
                } else {
                    var_a1 = func_801B1088(FLD(temp_s1, u8, 0x63));
                    var_a2 = D_802567C4;
                    func_801B06E0(FLD(temp_s1, u16, 4), var_a1, var_a2);
                }
            }
            var_s2 += 1;
        } while (var_s2 < activeEffectSlotCount);
    }
}
