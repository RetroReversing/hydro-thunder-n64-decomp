#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

u32 func_801C581C(s32);
void func_801C5938(s32);
void destroyListNode(void *);
void nextListNode(void *, s32);
s32 firstListNode(void *);
void *func_80213C70(s32 *, s32, s32);
s32 releaseSlotByTag(s32, s32);
s32 func_801C02DC(s32);
s32 func_801C565C(s32);
s32 func_801C5854(s32 *);
s32 getFadedVolume(s32 *);
s32 vec2Normalize(s32 *);
extern s32 gActiveNodeList;
extern s32 D_802779CC;
extern s32 *D_802779D0;
extern s32 D_802779DC;
extern void *D_802779E0;
extern s32 D_802779E4;

void func_801C52F0(void) {
    s32 sp10[10];
    s32 unset_v0;
    f32 temp_fv0;
    f32 var_fv1;
    s32 *temp_a0_2;
    s32 *var_a1;
    s32 *var_a3;
    s32 *var_s0_2;
    s32 *var_s0_3;
    s32 *var_s2_2;
    s32 *var_s4;
    s32 *var_v1;
    s32 *var_v1_2;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_s0;
    s32 temp_s6;
    s32 temp_v1;
    s32 var_s0;
    u32 temp_v0;
    u32 var_s1;
    u32 var_s2;
    u32 var_s2_3;
    u32 var_s3;

    if ((D_802779CC != 0) && (D_802779DC != 0) && (D_802779E0 != NULL)) {
        var_s1 = 0;
        func_80213C70(&D_802779E4, M2C_FIELD(D_802779E0, s32 *, 0), M2C_FIELD(D_802779E0, s32 *, 8));
        vec2Normalize(&D_802779E4);
        var_v1 = &sp10[0];
        do {
            *var_v1 = 0;
            var_s1 += 1;
            var_v1 += 1;
        } while (var_s1 < 3U);
        var_s3 = 0;
        var_s0 = firstListNode(&gActiveNodeList);
        if (var_s0 != 0) {
            var_s4 = &sp10[0];
            do {
                nextListNode(&gActiveNodeList, var_s0);
                temp_s6 = unset_v0;
                if (func_801C565C(var_s0) != 0) {
                    var_s1 = 0;
                    if (var_s3 < 3U) {
                        *var_s4 = var_s0;
                        var_s4 += 1;
                        var_s3 += 1;
                        goto block_21;
                    }
                    var_fv1 = -1.0f;
                    var_v1_2 = &sp10[0];
                    do {
                        temp_fv0 = M2C_FIELD(*var_v1_2, f32 *, 0x40);
                        if (var_fv1 < temp_fv0) {
                            var_s2 = var_s1;
                            var_fv1 = temp_fv0;
                        }
                        var_s1 += 1;
                        var_v1_2 += 1;
                    } while (var_s1 < 3U);
                    if (M2C_FIELD(var_s0, f32 *, 0x40) < var_fv1) {
                        (&sp10[0])[var_s2] = var_s0;
                        goto block_21;
                    }
                    if (M2C_FIELD(var_s0, s32 *, 0) & 2) {
                        goto block_19;
                    }
                    goto block_21;
                }
                if (M2C_FIELD(var_s0, s32 *, 0) & 2) {
block_19:
                    destroyListNode((void *) var_s0);
                    var_s0 = temp_s6;
                } else {
                    func_801C5938(var_s0);
block_21:
                    var_s0 = temp_s6;
                }
            } while (var_s0 != 0);
        }
        var_s1 = 0;
        if (var_s3 != 0) {
            var_s0_2 = &sp10[0];
            var_s2_2 = &var_s0_2[var_s3];
            do {
                if (func_801C581C(*var_s0_2) != -1U) {
                    if (var_s1 == (var_s3 - 1)) {
                        *var_s0_2 = 0;
                    } else {
                        *var_s0_2 = M2C_FIELD(var_s2_2, s32 *, -4);
                        M2C_FIELD(var_s2_2, s32 *, -4) = 0;
                    }
                    var_s2_2 -= 1;
                    var_s3 -= 1;
                } else {
                    var_s0_2 += 1;
                    var_s1 += 1;
                }
            } while (var_s1 < var_s3);
        }
        var_s1 = 0;
        if (var_s3 >= 2U) {
            temp_v0 = var_s3 - 1;
            if (temp_v0 != 0) {
                var_a3 = &sp10[0];
                do {
                    var_s2_3 = var_s1 + 1;
                    if (var_s2_3 < var_s3) {
                        var_a1 = &(&sp10[0])[var_s2_3];
                        do {
                            temp_a0 = *var_a3;
                            temp_v1 = *var_a1;
                            var_s2_3 += 1;
                            if ((u32) temp_v1 < (u32) temp_a0) {
                                *var_a3 = temp_v1;
                                *var_a1 = temp_a0;
                            }
                            var_a1 += 1;
                        } while (var_s2_3 < var_s3);
                    }
                    var_s1 += 1;
                    var_a3 += 1;
                } while (var_s1 < temp_v0);
                var_s1 = 0;
            }
        }
        do {
            if (*(&D_802779D0 + var_s1) != NULL) {
                temp_s0 = var_s1 + 0xB;
                if (func_801C02DC(temp_s0) == 0) {
                    temp_a0_2 = *(&D_802779D0 + var_s1);
                    if (!(*temp_a0_2 & 2)) {
                        *(&D_802779D0 + var_s1) = NULL;
                    } else {
                        destroyListNode(temp_a0_2);
                        *(&D_802779D0 + var_s1) = NULL;
                    }
                } else {
                    releaseSlotByTag(temp_s0, getFadedVolume(*(&D_802779D0 + var_s1)));
                }
            }
            var_s1 += 1;
        } while (var_s1 < 3U);
        var_s1 = 0;
        if (var_s3 != 0) {
            var_s0_3 = &sp10[0];
            do {
                var_s1 += 1;
                if (func_801C5854((s32 *) *var_s0_3) == 0) {
                    temp_a0_3 = *var_s0_3;
                    if (*(s32 *)temp_a0_3 & 2) {
                        destroyListNode((void *) temp_a0_3);
                    }
                }
                var_s0_3 += 1;
            } while (var_s1 < var_s3);
        }
    }
}
