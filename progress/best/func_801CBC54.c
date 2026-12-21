#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK func_801CC1C8(void *);

void func_801CBC54(void *arg0, void *arg1) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv0;
    f32 var_fv1;
    s32 var_a2;
    s32 var_condition_bit;
    s32 temp_v1;
    u16 temp_v0_5;
    u16 temp_v0_6;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_7;
    u8 temp_v0_8;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 var_v0;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x22);
    var_a2 = 0;
    if (temp_v1 != 1) {
        if (temp_v1 >= 2) {
            if (temp_v1 != 2) {
                if (temp_v1 != 3) {
                    goto block_17;
                }
                if (M2C_FIELD(arg0, s8 *, 0x21) != 0) {
                    M2C_FIELD(arg0, s8 *, 0x20) = 0;
                    M2C_FIELD(arg0, s8 *, 0x21) = 0;
                    M2C_FIELD(arg0, u8 *, 0x22) = 6U;
                } else if (M2C_FIELD(arg0, s8 *, 0x20) != 0) {
                    M2C_FIELD(arg0, s8 *, 0x21) = 0;
                    M2C_FIELD(arg0, u8 *, 0x22) = 0xAU;
                    if ((u8) M2C_FIELD(arg0, u8 *, 0x23) >= 7U) {
                        M2C_FIELD(arg0, u8 *, 0x23) = 0U;
                    }
                } else {
                    M2C_FIELD(arg0, u8 *, 0x22) = 0U;
                }
            } else {
                M2C_FIELD(arg0, s8 *, 0x21) = 1;
                var_v0 = 4;
                goto block_81;
            }
        } else if (temp_v1 != 0) {
block_17:
            if (M2C_FIELD(arg0, s8 *, 0x21) != 0) {
                temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x22);
                if (temp_v1_2 != 5) {
                    if ((s32) temp_v1_2 < 6) {
                        if (temp_v1_2 != 4) {
                        } else {
                            temp_v0 = M2C_FIELD(arg0, u8 *, 0x23) + 1;
                            M2C_FIELD(arg0, u8 *, 0x23) = temp_v0;
                            if ((u32) (temp_v0 & 0xFF) >= 5U) {
                                M2C_FIELD(arg0, u8 *, 0x23) = 0U;
                            }
                        }
                    } else if (temp_v1_2 != 6) {
                    } else {
                        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x28) - 0.03f;
                        M2C_FIELD(arg0, f32 *, 0x28) = temp_fv0;
                        if (temp_fv0 <= 0.0f) {
                            M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
                            M2C_FIELD(arg0, u8 *, 0x22) = 0U;
                        }
                    }
                } else {
                    temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x23) + 1;
                    M2C_FIELD(arg0, u8 *, 0x23) = temp_v0_2;
                    if ((u32) (temp_v0_2 & 0xFF) >= 5U) {
                        M2C_FIELD(arg0, u8 *, 0x23) = 0U;
                    }
                    if (M2C_FIELD(arg1, s32 *, 0x44) & 2) {
                        if (M2C_FIELD(arg1, f32 *, 0x24) == 0.0f) {
                            var_a2 = 1;
                        }
                    }
                }
                if (var_a2 != 0) {
                    M2C_FIELD(arg0, s8 *, 0x20) = 1;
                    M2C_FIELD(arg0, s8 *, 0x21) = 0;
                    M2C_FIELD(arg0, u8 *, 0x23) = 0U;
                    M2C_FIELD(arg0, u8 *, 0x22) = 7U;
                    goto block_39;
                }
            } else if (M2C_FIELD(arg0, s8 *, 0x20) != 0) {
                temp_v1_3 = M2C_FIELD(arg0, u8 *, 0x22);
                if (temp_v1_3 != 8) {
                    if ((s32) temp_v1_3 < 9) {
                        if (temp_v1_3 != 7) {
                        } else {
                            if ((M2C_FIELD(arg1, s32 *, 0x44) & 2) && (M2C_FIELD(arg1, f32 *, 0x24) == 0.0f)) {
                                temp_v0_3 = M2C_FIELD(arg0, u8 *, 0x23) + 1;
                                M2C_FIELD(arg0, u8 *, 0x23) = temp_v0_3;
                                if ((u32) (temp_v0_3 & 0xFF) >= 7U) {
                                    M2C_FIELD(arg0, u8 *, 0x22) = 9U;
                                    M2C_FIELD(arg0, f32 *, 0x28) = 0.75f;
                                }
                                var_fv0 = M2C_FIELD(arg0, f32 *, 0x28) + 0.03f;
                                var_fv1 = 0.75f;
                                var_condition_bit = var_fv0 >= 0.75f;
                                goto block_62;
                            }
                            temp_v0_4 = M2C_FIELD(arg0, u8 *, 0x23) + 1;
                            M2C_FIELD(arg0, u8 *, 0x23) = temp_v0_4;
                            if ((u32) (temp_v0_4 & 0xFF) >= 7U) {
                                var_a2 = 1;
                            } else {
                                M2C_FIELD(arg0, u8 *, 0x22) = 8U;
                            }
                        }
                    } else if (temp_v1_3 != 9) {
                        if (temp_v1_3 != 0xA) {
                        } else {
                            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x28) - 0.03f;
                            M2C_FIELD(arg0, f32 *, 0x28) = temp_fv0_2;
                            if (temp_fv0_2 <= 0.0f) {
                                M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
                            }
                            temp_v1_4 = M2C_FIELD(arg0, u8 *, 0x23);
                            if (temp_v1_4 < 6U) {
                                M2C_FIELD(arg0, u8 *, 0x23) = (u8) (temp_v1_4 + 1);
                            } else {
                                M2C_FIELD(arg0, s8 *, 0x20) = 0;
                                M2C_FIELD(arg0, u8 *, 0x22) = 0U;
                            }
                        }
                    } else {
                        if (M2C_FIELD(arg0, u16 *, 0x26) == 0) {
                            temp_v0_5 = M2C_FIELD(arg0, u16 *, 0x24) + 1;
                            M2C_FIELD(arg0, u16 *, 0x24) = temp_v0_5;
                            if ((temp_v0_5 & 0xFFFF) == 3) {
                                M2C_FIELD(arg0, u16 *, 0x26) = 1U;
                            }
                        } else {
                            temp_v0_6 = M2C_FIELD(arg0, u16 *, 0x24) - 1;
                            M2C_FIELD(arg0, u16 *, 0x24) = temp_v0_6;
                            if (!(temp_v0_6 & 0xFFFF)) {
                                M2C_FIELD(arg0, u16 *, 0x26) = 0U;
                            }
                        }
                        temp_v0_7 = M2C_FIELD(arg0, u8 *, 0x23) + 1;
                        M2C_FIELD(arg0, u8 *, 0x23) = temp_v0_7;
                        if ((u32) (temp_v0_7 & 0xFF) >= 0x11U) {
                            M2C_FIELD(arg0, u8 *, 0x23) = 7U;
                        }
                        if (!(M2C_FIELD(arg1, s32 *, 0x44) & 2) || (M2C_FIELD(arg1, f32 *, 0x24) != 0.0f)) {
                            M2C_FIELD(arg0, u8 *, 0x23) = 0U;
                            M2C_FIELD(arg0, u8 *, 0x22) = 8U;
                        }
                    }
                } else {
                    temp_v0_8 = M2C_FIELD(arg0, u8 *, 0x23) + 1;
                    M2C_FIELD(arg0, u8 *, 0x23) = temp_v0_8;
                    if ((u32) (temp_v0_8 & 0xFF) >= 7U) {
                        var_a2 = 1;
                    }
                    if ((M2C_FIELD(arg1, s32 *, 0x44) & 2) && (M2C_FIELD(arg1, f32 *, 0x24) == 0.0f)) {
                        M2C_FIELD(arg0, u8 *, 0x22) = 7U;
                        var_a2 = 0;
                    }
                    var_fv0 = M2C_FIELD(arg0, f32 *, 0x28) - 0.03f;
                    var_fv1 = 0.0f;
                    var_condition_bit = var_fv0 <= 0.0f;
block_62:
                    M2C_FIELD(arg0, f32 *, 0x28) = var_fv0;
                    if (var_condition_bit) {
                        M2C_FIELD(arg0, f32 *, 0x28) = var_fv1;
                    }
                }
                if (var_a2 != 0) {
                    M2C_FIELD(arg0, s8 *, 0x21) = 1;
block_81:
                    var_v0 = 5;
                    M2C_FIELD(arg0, s8 *, 0x20) = 0;
                    M2C_FIELD(arg0, u8 *, 0x23) = 0U;
                    M2C_FIELD(arg0, u8 *, 0x22) = var_v0;
                    M2C_FIELD(arg0, f32 *, 0x28) = 0.35f;
                }
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0x22) = 1U;
            M2C_FIELD(arg0, s8 *, 0x20) = 0;
            M2C_FIELD(arg0, s8 *, 0x21) = 0;
            M2C_FIELD(arg0, u8 *, 0x23) = 0U;
            M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
block_39:
            M2C_FIELD(arg0, u16 *, 0x24) = 0U;
            M2C_FIELD(arg0, u16 *, 0x26) = 0U;
        }
    }
    if (((s32) M2C_FIELD(arg0, s8 *, 0x20) & 0xFFFF0000) && (M2C_FIELD(arg1, u16 *, 0x5A) == 3) && !(M2C_FIELD(arg1, s32 *, 0) & 4)) {
        func_801CC1C8(arg1);
    }
}
