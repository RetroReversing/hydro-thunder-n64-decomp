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

M2C_UNK func_801EECA8(M2C_UNK *, void *, void *);   /* extern */
M2C_UNK func_801EEDB0(void *, M2C_UNK *, void *);   /* extern */
M2C_UNK mat3MulVec3(void *, void *, f32 *);       /* extern */
M2C_UNK mat3TransformVec3(f32 *, void *, void *);       /* extern */
M2C_UNK func_801F0890(void *, void *);              /* extern */
M2C_UNK normalizeQuat(void *);                      /* extern */
M2C_UNK func_80201074(f32 *, f32 *, void *);        /* extern */
M2C_UNK func_8020116C(void *, void *);              /* extern */
M2C_UNK matrixToQuat(void *, void *);              /* extern */
M2C_UNK func_80214320(void *);                      /* extern */
extern f64 D_8026E180;

void func_801EE038(void *arg0, s32 arg1) {
    M2C_UNK sp10;
    f32 sp38[3];
    f32 sp48[3];
    f32 sp58[4];
    f32 sp68[4];
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;
    f64 var_ft1;
    s32 temp_s0;
    s32 var_v0;
    s32 var_v0_2;
    u32 var_v1;
    u32 var_v1_2;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    var_ft1 = (f64) arg1;
    if (arg1 < 0) {
        var_ft1 += D_8026E180;
    }
    temp_fs0 = (f32) var_ft1 * 0.033333335f;
    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    temp_fs1 = temp_fs0 * 0.5f;
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) (M2C_FIELD(arg0, f32 *, 0x74) + (M2C_FIELD(arg0, f32 *, 0xC) * M2C_FIELD(arg0, f32 *, 4)));
    if (!(temp_s0 & 1)) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xE0);
        M2C_FIELD(temp_v0, f32 *, 0) = (f32) (M2C_FIELD(temp_v0, f32 *, 0) + (temp_fs0 * M2C_FIELD(arg0, f32 *, 0x88)));
    }
    var_v0 = temp_s0 & 4;
    if (!(temp_s0 & 2)) {
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0xE0);
        M2C_FIELD(temp_v0_2, f32 *, 4) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 4) + (temp_fs0 * M2C_FIELD(arg0, f32 *, 0x8C)));
        var_v0 = temp_s0 & 4;
    }
    if (var_v0 == 0) {
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0xE0);
        M2C_FIELD(temp_v0_3, f32 *, 8) = (f32) (M2C_FIELD(temp_v0_3, f32 *, 8) + (temp_fs0 * M2C_FIELD(arg0, f32 *, 0x90)));
    }
    temp_fv0 = temp_fs0 * M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x88) = (f32) (M2C_FIELD(arg0, f32 *, 0x88) + (temp_fv0 * M2C_FIELD(arg0, f32 *, 0x70)));
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) (M2C_FIELD(arg0, f32 *, 0x8C) + (temp_fv0 * M2C_FIELD(arg0, f32 *, 0x74)));
    M2C_FIELD(arg0, f32 *, 0x90) = (f32) (M2C_FIELD(arg0, f32 *, 0x90) + (temp_fv0 * M2C_FIELD(arg0, f32 *, 0x78)));
    if ((M2C_FIELD(arg0, s32 *, 0x58) | M2C_FIELD(arg0, s32 *, 0x5C) | M2C_FIELD(arg0, s32 *, 0x60)) != 0) {
        mat3TransformVec3(sp48, M2C_FIELD(arg0, M2C_UNK **, 0xE0) + 0xC, arg0 + 0x88);
        var_v1 = 0;
        if (arg1 != 0) {
            do {
                sp48[0] *= 1.0f - M2C_BITWISE(f32, M2C_FIELD(arg0, s32 *, 0x58));
                sp48[1] *= 1.0f - M2C_BITWISE(f32, M2C_FIELD(arg0, s32 *, 0x5C));
                var_v1 += 1;
                sp48[2] *= 1.0f - M2C_BITWISE(f32, M2C_FIELD(arg0, s32 *, 0x60));
            } while (var_v1 < (u32) arg1);
        }
        mat3MulVec3(arg0 + 0x88, M2C_FIELD(arg0, M2C_UNK **, 0xE0) + 0xC, sp48);
    }
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0xE0);
    if ((M2C_FIELD(temp_v0_4, f32 *, 0xC) != M2C_FIELD(arg0, f32 *, 0xF0)) || (M2C_FIELD(temp_v0_4, f32 *, 0x10) != M2C_FIELD(arg0, f32 *, 0xF4)) || (M2C_FIELD(temp_v0_4, f32 *, 0x14) != M2C_FIELD(arg0, f32 *, 0xF8)) || (M2C_FIELD(temp_v0_4, f32 *, 0x18) != M2C_FIELD(arg0, f32 *, 0xFC)) || (M2C_FIELD(temp_v0_4, f32 *, 0x1C) != M2C_FIELD(arg0, f32 *, 0x100)) || (M2C_FIELD(temp_v0_4, f32 *, 0x20) != M2C_FIELD(arg0, f32 *, 0x104)) || (M2C_FIELD(temp_v0_4, f32 *, 0x24) != M2C_FIELD(arg0, f32 *, 0x108)) || (M2C_FIELD(temp_v0_4, f32 *, 0x28) != M2C_FIELD(arg0, f32 *, 0x10C)) || (var_v0_2 = temp_s0 & 8, (M2C_FIELD(temp_v0_4, f32 *, 0x2C) != M2C_FIELD(arg0, f32 *, 0x110)))) {
        matrixToQuat(arg0 + 0xD0, M2C_FIELD(arg0, M2C_UNK **, 0xE0) + 0xC);
        var_v0_2 = temp_s0 & 8;
    }
    temp_s0_2 = arg0 + 0xD0;
    if (var_v0_2 == 0) {
        sp58[0] = M2C_FIELD(arg0, f32 *, 0x94);
        sp58[1] = M2C_FIELD(arg0, f32 *, 0x98);
        sp58[3] = 0;
        sp58[2] = M2C_FIELD(arg0, f32 *, 0x9C);
        func_80201074(sp68, sp58, temp_s0_2);
        M2C_FIELD(arg0, f32 *, 0xD0) = (f32) (M2C_FIELD(arg0, f32 *, 0xD0) + (temp_fs1 * sp68[0]));
        M2C_FIELD(arg0, f32 *, 0xD4) = (f32) (M2C_FIELD(arg0, f32 *, 0xD4) + (temp_fs1 * sp68[1]));
        M2C_FIELD(arg0, f32 *, 0xD8) = (f32) (M2C_FIELD(arg0, f32 *, 0xD8) + (temp_fs1 * sp68[2]));
        M2C_FIELD(arg0, f32 *, 0xDC) = (f32) (M2C_FIELD(arg0, f32 *, 0xDC) + (temp_fs1 * sp68[3]));
        normalizeQuat(temp_s0_2);
        func_8020116C(M2C_FIELD(arg0, M2C_UNK **, 0xE0) + 0xC, temp_s0_2);
        func_801F0890(arg0 + 0xE4, M2C_FIELD(arg0, M2C_UNK **, 0xE0));
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) + (temp_fs0 * M2C_FIELD(arg0, f32 *, 0x7C)));
        M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0xA4) + (temp_fs0 * M2C_FIELD(arg0, f32 *, 0x80)));
        M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 0xA8) + (temp_fs0 * M2C_FIELD(arg0, f32 *, 0x84)));
        if ((M2C_FIELD(arg0, s32 *, 0x64) | M2C_FIELD(arg0, s32 *, 0x68) | M2C_FIELD(arg0, s32 *, 0x6C)) != 0) {
            mat3TransformVec3(sp38, M2C_FIELD(arg0, M2C_UNK **, 0xE0) + 0xC, arg0 + 0xA0);
            var_v1_2 = 0;
            if (arg1 != 0) {
                do {
                    sp38[0] *= 1.0f - M2C_BITWISE(f32, M2C_FIELD(arg0, s32 *, 0x64));
                    sp38[1] *= 1.0f - M2C_BITWISE(f32, M2C_FIELD(arg0, s32 *, 0x68));
                    var_v1_2 += 1;
                    sp38[2] *= 1.0f - M2C_BITWISE(f32, M2C_FIELD(arg0, s32 *, 0x6C));
                } while (var_v1_2 < (u32) arg1);
            }
            mat3MulVec3(arg0 + 0xA0, M2C_FIELD(arg0, M2C_UNK **, 0xE0) + 0xC, sp38);
        }
        func_801EECA8(&sp10, M2C_FIELD(arg0, M2C_UNK **, 0xE0) + 0xC, arg0 + 0x10);
        temp_s0_3 = arg0 + 0xAC;
        func_801EEDB0(temp_s0_3, &sp10, M2C_FIELD(arg0, M2C_UNK **, 0xE0) + 0xC);
        mat3MulVec3(arg0 + 0x94, temp_s0_3, arg0 + 0xA0);
    } else {
        normalizeQuat(temp_s0_2);
        func_8020116C(M2C_FIELD(arg0, M2C_UNK **, 0xE0) + 0xC, temp_s0_2);
        func_801F0890(arg0 + 0xE4, M2C_FIELD(arg0, M2C_UNK **, 0xE0));
    }
    func_80214320(arg0 + 0x70);
    func_80214320(arg0 + 0x7C);
}
