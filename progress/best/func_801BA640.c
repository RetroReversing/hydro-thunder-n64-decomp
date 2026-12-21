/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 *gActorSlotType1;
extern s32 *gActorSlotType2;
extern s32 *gActorSlotType3;
extern void *gActorSlotType10;
extern void *gActorSlotType11;
extern s32 *gActorSlotType12;

void func_801BA640(void *arg0, s32 arg1) {
    s32 *var_a0;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;

    if (*M2C_FIELD(arg0, s32 **, 0x10) & 1) {
        if (arg1 != 1) {
            if (arg1 != 0) {
                if (arg1 != 2) {
                    if (arg1 != 3) {
                        return;
                    }
                    if ((gActorSlotType10 != NULL) && (M2C_FIELD(gActorSlotType10, s32 *, 0) & 1)) {
                        temp_v1 = M2C_FIELD(gActorSlotType10, M2C_UNK **, 0x10);
                        M2C_FIELD(temp_v1, s8 *, 0x12) = 0;
                        M2C_FIELD(temp_v1, s8 *, 0x13) = 1;
                        M2C_FIELD(temp_v1, s8 *, 0x11) = 0;
                        M2C_FIELD(gActorSlotType10, s32 *, 0) = (s32) (M2C_FIELD(gActorSlotType10, s32 *, 0) & ~1);
                    }
                    if ((gActorSlotType11 != NULL) && (M2C_FIELD(gActorSlotType11, s32 *, 0) & 1)) {
                        temp_v1_2 = M2C_FIELD(gActorSlotType11, M2C_UNK **, 0x10);
                        M2C_FIELD(temp_v1_2, s8 *, 0x12) = 0;
                        M2C_FIELD(temp_v1_2, s8 *, 0x13) = 8;
                        M2C_FIELD(temp_v1_2, s8 *, 0x11) = 0;
                        M2C_FIELD(gActorSlotType11, s32 *, 0) = (s32) (M2C_FIELD(gActorSlotType11, s32 *, 0) & ~1);
                    }
                    if ((gActorSlotType12 != NULL) && (M2C_FIELD(gActorSlotType12, s32 *, 0) & 1)) {
                        temp_v1_3 = M2C_FIELD(gActorSlotType12, M2C_UNK **, 0x10);
                        M2C_FIELD(temp_v1_3, s8 *, 0x12) = 0;
                        M2C_FIELD(temp_v1_3, s8 *, 0x13) = 0x10;
                        M2C_FIELD(temp_v1_3, s8 *, 0x11) = 0;
                        var_a0 = gActorSlotType12;
                        goto block_24;
                    }
                } else if ((gActorSlotType3 != NULL) && (M2C_FIELD(gActorSlotType3, s32 *, 0) & 1)) {
                    temp_v1_4 = M2C_FIELD(gActorSlotType3, M2C_UNK **, 0x10);
                    M2C_FIELD(temp_v1_4, s8 *, 0x12) = 0;
                    M2C_FIELD(temp_v1_4, s8 *, 0x13) = 1;
                    M2C_FIELD(temp_v1_4, s8 *, 0x11) = 0;
                    var_a0 = gActorSlotType3;
                    goto block_24;
                }
            } else if ((gActorSlotType1 != NULL) && (M2C_FIELD(gActorSlotType1, s32 *, 0) & 1)) {
                temp_v1_5 = M2C_FIELD(gActorSlotType1, M2C_UNK **, 0x10);
                M2C_FIELD(temp_v1_5, s8 *, 0x12) = 0;
                M2C_FIELD(temp_v1_5, s8 *, 0x13) = 1;
                M2C_FIELD(temp_v1_5, s8 *, 0x11) = 0;
                var_a0 = gActorSlotType1;
                goto block_24;
            }
        } else if ((gActorSlotType2 != NULL) && (M2C_FIELD(gActorSlotType2, s32 *, 0) & 1)) {
            temp_v1_6 = M2C_FIELD(gActorSlotType2, M2C_UNK **, 0x10);
            M2C_FIELD(temp_v1_6, s8 *, 0x12) = 0;
            M2C_FIELD(temp_v1_6, s8 *, 0x13) = 1;
            M2C_FIELD(temp_v1_6, s8 *, 0x11) = 0;
block_24:
            var_a0 = gActorSlotType2;
            *var_a0 &= ~1;
        }
    }
}
