#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern void cacheEffectPositionC(void *);

void func_801D6F7C(void *arg0, void *arg1) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u8 temp_v0;
    u8 temp_v0_4;
    u8 temp_v1;
    u8 temp_v1_2;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x21);
    switch (temp_v1) {
    case 0:
        M2C_FIELD(arg0, u8 *, 0x21) = 1U;
        M2C_FIELD(arg0, s8 *, 0x20) = 0;
        M2C_FIELD(arg0, u8 *, 0x22) = 0U;
        M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
        M2C_FIELD(arg0, u16 *, 0x24) = 0U;
        M2C_FIELD(arg0, u16 *, 0x26) = 0U;
        break;
    case 2:
        M2C_FIELD(arg0, s8 *, 0x20) = 0;
        M2C_FIELD(arg0, u8 *, 0x22) = 0U;
        M2C_FIELD(arg0, u8 *, 0x21) = 4U;
        M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
        break;
    case 3:
        if (M2C_FIELD(arg0, s8 *, 0x20) != 0) {
            M2C_FIELD(arg0, u8 *, 0x21) = 8U;
            if ((u8) M2C_FIELD(arg0, u8 *, 0x22) >= 7U) {
                M2C_FIELD(arg0, u8 *, 0x22) = 0U;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0x21) = 0U;
        }
        break;
    case 4:
        if ((M2C_FIELD(arg1, s32 *, 0x44) & 2) && (M2C_FIELD(arg1, f32 *, 0x24) == 0.0f)) {
            M2C_FIELD(arg0, s8 *, 0x20) = 1;
            M2C_FIELD(arg0, u8 *, 0x22) = 0U;
            M2C_FIELD(arg0, u8 *, 0x21) = 5U;
            M2C_FIELD(arg0, f32 *, 0x28) = 0.25f;
        }
        break;
    case 5:
        if ((M2C_FIELD(arg1, s32 *, 0x44) & 2) && (M2C_FIELD(arg1, f32 *, 0x24) == 0.0f)) {
            temp_v0 = M2C_FIELD(arg0, u8 *, 0x22) + 1;
            M2C_FIELD(arg0, u8 *, 0x22) = temp_v0;
            if ((u32) (temp_v0 & 0xFF) >= 7U) {
                M2C_FIELD(arg0, u8 *, 0x21) = 7U;
                M2C_FIELD(arg0, u16 *, 0x26) = 0U;
                M2C_FIELD(arg0, f32 *, 0x28) = 0.75f;
            }
            temp_fv0 = M2C_FIELD(arg0, f32 *, 0x28) * 1.25f;
            M2C_FIELD(arg0, f32 *, 0x28) = temp_fv0;
            if (temp_fv0 >= 0.75f) {
                M2C_FIELD(arg0, f32 *, 0x28) = 0.75f;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0x22) = (u8) (M2C_FIELD(arg0, u8 *, 0x22) + 1);
            M2C_FIELD(arg0, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) * 0.75f);
            if ((u8) M2C_FIELD(arg0, u8 *, 0x22) < 7U) {
                M2C_FIELD(arg0, u8 *, 0x21) = 6U;
            } else {
                M2C_FIELD(arg0, s8 *, 0x20) = 0;
                M2C_FIELD(arg0, u8 *, 0x22) = 0U;
                M2C_FIELD(arg0, u8 *, 0x21) = 4U;
                M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
            }
        }
        break;
    case 6:
        M2C_FIELD(arg0, u8 *, 0x22) = (u8) (M2C_FIELD(arg0, u8 *, 0x22) + 1);
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) * 0.75f);
        if ((M2C_FIELD(arg1, s32 *, 0x44) & 2) && (M2C_FIELD(arg1, f32 *, 0x24) == 0.0f)) {
            M2C_FIELD(arg0, u8 *, 0x21) = 5U;
            if (M2C_FIELD(arg0, f32 *, 0x28) < 0.25f) {
                M2C_FIELD(arg0, f32 *, 0x28) = 0.25f;
            }
        } else if ((u8) M2C_FIELD(arg0, u8 *, 0x22) >= 7U) {
            M2C_FIELD(arg0, s8 *, 0x20) = 0;
            M2C_FIELD(arg0, u8 *, 0x22) = 0U;
            M2C_FIELD(arg0, u8 *, 0x21) = 4U;
            M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
        }
        break;
    case 7:
        if (M2C_FIELD(arg0, u16 *, 0x26) == 0) {
            temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x24) + 1;
            M2C_FIELD(arg0, u16 *, 0x24) = temp_v0_2;
            if ((u32) (temp_v0_2 & 0xFFFF) >= 3U) {
                M2C_FIELD(arg0, u16 *, 0x24) = 3U;
                M2C_FIELD(arg0, u16 *, 0x26) = 1U;
            }
        } else {
            temp_v0_3 = M2C_FIELD(arg0, u16 *, 0x24) - 1;
            M2C_FIELD(arg0, u16 *, 0x24) = temp_v0_3;
            if (!(temp_v0_3 & 0xFFFF)) {
                M2C_FIELD(arg0, u16 *, 0x24) = 0U;
                M2C_FIELD(arg0, u16 *, 0x26) = 0U;
            }
        }
        temp_v0_4 = M2C_FIELD(arg0, u8 *, 0x22) + 1;
        M2C_FIELD(arg0, u8 *, 0x22) = temp_v0_4;
        if ((u32) (temp_v0_4 & 0xFF) >= 0x11U) {
            M2C_FIELD(arg0, u8 *, 0x22) = 7U;
        }
        if (!(M2C_FIELD(arg1, s32 *, 0x44) & 2) || (M2C_FIELD(arg1, f32 *, 0x24) != 0.0f)) {
            M2C_FIELD(arg0, u8 *, 0x22) = 0U;
            M2C_FIELD(arg0, u8 *, 0x21) = 6U;
        }
        break;
    case 8:
        temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x28) * 0.75f;
        M2C_FIELD(arg0, f32 *, 0x28) = temp_fv0_2;
        if (temp_fv0_2 <= 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
        }
        temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x22);
        if (temp_v1_2 < 6U) {
            M2C_FIELD(arg0, u8 *, 0x22) = (u8) (temp_v1_2 + 1);
        } else {
            M2C_FIELD(arg0, s8 *, 0x20) = 0;
            M2C_FIELD(arg0, u8 *, 0x21) = 0U;
        }
        break;
    }
    if (M2C_FIELD(arg0, s8 *, 0x20) != 0 && (M2C_FIELD(arg1, u16 *, 0x5A) == 3) && !(M2C_FIELD(arg1, s32 *, 0) & 4)) {
        cacheEffectPositionC(arg1);
    }
}

