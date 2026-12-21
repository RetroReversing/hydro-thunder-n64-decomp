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

void *allocLinkedObject();                              /* extern */
M2C_UNK func_802064D4();    /* extern */
M2C_UNK func_8021FEF4(s32, void *, s32, s32, void *); /* extern */
M2C_UNK func_8021FFA4(s32);                         /* extern */

typedef struct { s32 w[4]; } __repair_words4;
s32 playSoundEntry(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_a1;
    s32 var_a3_2;
    u32 temp_v1;
    void *temp_v0;
    void *var_a2;
    void *var_a3;

    if (arg0 != NULL) {
        if (arg4 == 0) {
            func_802064D4(M2C_FIELD(arg0, s32 *, 0));
            goto block_3;
        }
        temp_v0 = allocLinkedObject();
        var_a3 = temp_v0 + 4;
        if (temp_v0 != NULL) {
            var_a2 = arg0;
            do {
                M2C_FIELD(var_a3, __repair_words4 *, 0x0) = *(__repair_words4 *) ((s8 *) var_a2 + 0x0);
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != (arg0 + 0x20));
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            temp_v1 = M2C_FIELD(temp_v0, u32 *, 8);
            M2C_FIELD(temp_v0, s32 *, 0x30) = arg2;
            M2C_FIELD(temp_v0, s32 *, 0x34) = arg3;
            if (temp_v1 != 0) {
                if (temp_v1 >= 3U) {
                    if (temp_v1 == 5) {
                        if (arg2 != 0) {
                            goto block_11;
                        }
                        goto block_12;
                    }
                } else {
block_11:
                    if (M2C_FIELD(arg1, s32 *, 0x14) == 0) {
block_12:
                        M2C_FIELD(temp_v0, u32 *, 8) = 4U;
                        func_802064D4(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(var_a3, s32 *, 0xC), var_a2, var_a3);
                    }
                }
            }
            var_a3_2 = (M2C_FIELD(arg0, s32 *, 4) == 3) * 8;
            if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
                var_a3_2 |= 2;
            }
            if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
                var_a3_2 |= 4;
            }
            if (!(var_a3_2 & 6)) {
                var_a3_2 |= 1;
            }
            func_8021FEF4(M2C_FIELD(temp_v0, s32 *, 0), arg1, arg4, var_a3_2, temp_v0);
            func_8021FFA4(M2C_FIELD(temp_v0, s32 *, 0));
            return 1;
        }
        goto block_3;
    }
block_3:
    return 0;
}
