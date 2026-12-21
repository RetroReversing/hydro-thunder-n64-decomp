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

f32 safeSqrt(f32);                             /* extern */
M2C_UNK computeBoundsExtents(void *, f32 *, f32 *);        /* extern */
void *loadNamedModel(s32);                           /* extern */
s32 getHeapMark();                                /* extern */
M2C_UNK restoreHeapMark(s32);                         /* extern */
void *allocObject(M2C_UNK);                       /* extern */
M2C_UNK func_80213C58(void *, void *);              /* extern */
M2C_UNK vec2Midpoint(void *, void *, void *);      /* extern */
M2C_UNK copyVec3(void *, void *);              /* extern */
M2C_UNK vec3Sub(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK func_80221598(void *, void *);              /* extern */
M2C_UNK func_80221604(void *, M2C_UNK);             /* extern */
extern M2C_UNK func_801B7928;
extern M2C_UNK func_801B7BF8;

void func_801B7504(void *arg0) {
    f32 __repair_store_0;
    f32 __repair_store_1;
    f32 __repair_store_2;
    f32 __repair_store_3;
    s32 sp38;
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    s32 temp_s0;
    u32 temp_s2;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s1;
    void *temp_s2_2;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_s0 = getHeapMark();
    temp_v0 = allocObject(0xB0);
    if (temp_v0 != NULL) {
        temp_v0_2 = allocObject(0xD4);
        if (temp_v0_2 != NULL) {
            temp_v0_3 = loadNamedModel(M2C_FIELD(arg0, s32 *, 0x34));
            if (temp_v0_3 != NULL) {
                func_80221598(temp_v0, temp_v0_3);
                temp_s2 = M2C_FIELD(arg0, u32 *, 0x28);
                M2C_FIELD(temp_v0, M2C_UNK **, 0xA8) = &func_801B7928;
                M2C_FIELD(temp_v0, M2C_UNK **, 0xAC) = &func_801B7BF8;
                M2C_FIELD(temp_v0, M2C_UNK **, 0x10) = temp_v0_2;
                M2C_FIELD(temp_v0_2, M2C_UNK **, 0x54) = arg0;
                M2C_FIELD(temp_v0_2, f32 *, 0x4C) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
                if (temp_s2 >= 2U) {
                    temp_s0_2 = temp_v0_3 + 0x2C;
                    copyVec3(temp_v0_2 + 0x58, temp_s0_2);
                    M2C_FIELD(temp_v0_2, s32 *, 0x68) = 8;
                    computeBoundsExtents(temp_s0_2, sp10, sp20);
                    vec3Sub(&sp30, sp10, sp20);
                    temp_fs1 = M2C_FIELD(arg0, f32 *, 0x3C);
                    temp_fs0 = M2C_FIELD(arg0, f32 *, 0x40);
                    temp_fv0 = safeSqrt((temp_fs1 * temp_fs1) + (temp_fs0 * temp_fs0));
                    M2C_FIELD(temp_v0_2, f32 *, 0xCC) = (f32) (temp_fs0 + sp38);
                    M2C_FIELD(temp_v0_2, f32 *, 0xD0) = (f32) (temp_fs1 + sp30);
                    if (temp_s2 < 8U) {
                        M2C_FIELD(temp_v0_2, f32 *, 0x64) = (f32) ((M2C_FIELD(temp_v0_3, f32 *, 0x38) * 5.0f) + (2.0f * temp_fv0));
                        sp10[0] += 2.0f * M2C_FIELD(temp_v0_2, f32 *, 0xD0);
                        sp10[1] += 1.0f;
                        sp20[1] -= 1.0f;
                        sp20[0] -= 2.0f * M2C_FIELD(temp_v0_2, f32 *, 0xD0);
                        temp_fv0_2 = sp10[2] + M2C_FIELD(temp_v0_2, f32 *, 0xCC);
                        sp10[2] = temp_fv0_2;
                        sp10[2] = temp_fv0_2 + M2C_FIELD(temp_v0_2, f32 *, 0xCC);
                    } else {
                        M2C_FIELD(temp_v0_2, f32 *, 0x64) = (f32) ((M2C_FIELD(temp_v0_3, f32 *, 0x38) * 9.0f) + (temp_fv0 * 4.0f));
                        sp10[0] += M2C_FIELD(temp_v0_2, f32 *, 0xD0) * 4.0f;
                        sp10[1] += 1.0f;
                        sp20[1] -= 1.0f;
                        sp20[0] -= M2C_FIELD(temp_v0_2, f32 *, 0xD0) * 4.0f;
                        temp_fv1 = sp10[2] + (2.0f * M2C_FIELD(temp_v0_2, f32 *, 0xCC));
                        sp10[2] = temp_fv1;
                        sp10[2] = temp_fv1 + (2.0f * M2C_FIELD(temp_v0_2, f32 *, 0xCC));
                    }
                    M2C_FIELD(temp_v0_2, f32 *, 0x6C) = sp20[0];
                    M2C_FIELD(temp_v0_2, f32 *, 0x70) = sp20[1];
                    M2C_FIELD(temp_v0_2, f32 *, 0x74) = sp20[2];
                    M2C_FIELD(temp_v0_2, f32 *, 0x78) = sp20[0];
                    M2C_FIELD(temp_v0_2, f32 *, 0x7C) = sp20[1];
                    M2C_FIELD(temp_v0_2, f32 *, 0x80) = sp10[2];
                    M2C_FIELD(temp_v0_2, f32 *, 0x84) = sp10[0];
                    M2C_FIELD(temp_v0_2, f32 *, 0x88) = sp20[1];
                    M2C_FIELD(temp_v0_2, f32 *, 0x8C) = sp10[2];
                    M2C_FIELD(temp_v0_2, f32 *, 0x90) = sp10[0];
                    M2C_FIELD(temp_v0_2, f32 *, 0x94) = sp20[1];
                    M2C_FIELD(temp_v0_2, f32 *, 0x98) = sp20[2];
                    M2C_FIELD(temp_v0_2, f32 *, 0x9C) = sp20[0];
                    M2C_FIELD(temp_v0_2, f32 *, 0xA0) = sp10[1];
                    M2C_FIELD(temp_v0_2, f32 *, 0xA4) = sp20[2];
                    M2C_FIELD(temp_v0_2, f32 *, 0xA8) = sp20[0];
                    M2C_FIELD(temp_v0_2, f32 *, 0xAC) = sp10[1];
                    M2C_FIELD(temp_v0_2, f32 *, 0xB0) = sp10[2];
                    M2C_FIELD(temp_v0_2, f32 *, 0xB4) = sp10[0];
                    M2C_FIELD(temp_v0_2, f32 *, 0xB8) = sp10[1];
                    M2C_FIELD(temp_v0_2, f32 *, 0xBC) = sp10[2];
                    M2C_FIELD(temp_v0_2, f32 *, 0xC0) = sp10[0];
                    M2C_FIELD(temp_v0_2, f32 *, 0xC4) = sp10[1];
                    M2C_FIELD(temp_v0_2, f32 *, 0xC8) = sp20[2];
                }
                temp_s3 = arg0 + 0xC;
                M2C_FIELD(temp_v0_2, s32 *, 8) = 0;
                func_80213C58(temp_v0_2 + 0xC, temp_s3);
                temp_s2_2 = arg0 + 0x1C;
                func_80213C58(temp_v0_2 + 0x14, temp_s2_2);
                temp_s1 = arg0 + 4;
                vec2Midpoint(temp_v0_2 + 0x1C, temp_s1, temp_s3);
                temp_s0_3 = arg0 + 0x14;
                func_80213C58(temp_v0_2 + 0x24, temp_s0_3);
                func_80213C58(temp_v0_2 + 0x2C, temp_s1);
                vec2Midpoint(temp_v0_2 + 0x34, temp_s0_3, temp_s2_2);
                vec2Midpoint(temp_v0_2 + 0x3C, temp_s3, temp_s0_3);
                vec2Midpoint(temp_v0_2 + 0x44, temp_s2_2, temp_s1);
                M2C_FIELD(temp_v0_2, s32 *, 0) = 0;
                M2C_FIELD(temp_v0_2, f32 *, 4) = 1.0f;
                __repair_store_0 = (f32) M2C_FIELD(arg0, f32 *, 0x2C);
                __repair_store_1 = (f32) M2C_FIELD(arg0, f32 *, 0x24);
                __repair_store_2 = (f32) M2C_FIELD(arg0, f32 *, 0x30);
                __repair_store_3 = (f32) M2C_FIELD(arg0, f32 *, 0x50);
                M2C_FIELD(temp_v0, f32 *, 0x24) = __repair_store_0;
                M2C_FIELD(temp_v0, f32 *, 0x28) = __repair_store_1;
                M2C_FIELD(temp_v0, f32 *, 0x2C) = __repair_store_2;
                M2C_FIELD(temp_v0, f32 *, 0x54) = __repair_store_3;
                func_80221604(temp_v0, 0);
                return;
            }
        }
    }
    restoreHeapMark(temp_s0);
}
