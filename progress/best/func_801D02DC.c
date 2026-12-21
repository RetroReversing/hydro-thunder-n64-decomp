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

M2C_UNK drawPartList(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK buildViewMatrix(M2C_UNK *, s32);              /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPop();                            /* extern */
extern void *D_80279060;
extern M2C_UNK D_80279068;
extern M2C_UNK D_80279078;
extern void *D_80279088;
extern void *D_8027908C;
extern void *D_80279090;
extern void *D_80279094;
extern M2C_UNK D_80279098;
extern s32 D_802790D8;
extern s32 D_802790DC;
extern M2C_UNK D_802B4880;
extern s32 sScrollEnabled;

void func_801D02DC(void *arg0) {
    M2C_UNK sp38;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s16 temp_a1;
    s32 temp_v1;
    void *temp_s1;
    void *temp_s2;
    void *temp_v1_2;
    void *var_a0;
    void *var_a0_2;
    void *var_s3;
    void *var_s4;
    s32 pad[10];

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x3C);
    temp_s1 = M2C_FIELD(temp_s2, M2C_UNK **, 0x5C);
    buildViewMatrix(&sp38, M2C_FIELD(temp_s2, s32 *, 0x50) + 0x24);
    matrixPushConcat(&sp38);
    if (M2C_FIELD(temp_s1, s8 *, 0x29) != 0) {
        temp_fv0 = M2C_FIELD(temp_s1, f32 *, 0x24);
        if (temp_fv0 >= 512.0f) {
            M2C_FIELD(temp_s1, f32 *, 0x24) = (f32) (temp_fv0 - 512.0f);
        }
        M2C_FIELD(temp_s1, f32 *, 0x24) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x24) + 30.0f);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s1, M2C_UNK **, 0x1C), M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_802B4880 + (M2C_FIELD(temp_s1, u8 *, 0x28) * 4)));
        drawPartList(M2C_FIELD(temp_s1, M2C_UNK **, 0x1C), 0xF, 1);
    }
    if (M2C_FIELD(temp_s1, s8 *, 0x2B) != 0) {
        temp_fv0_2 = M2C_FIELD(temp_s1, f32 *, 0x2C);
        if (temp_fv0_2 >= 512.0f) {
            M2C_FIELD(temp_s1, f32 *, 0x2C) = (f32) (temp_fv0_2 - 512.0f);
        }
        M2C_FIELD(temp_s1, f32 *, 0x2C) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x2C) + 30.0f);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s1, M2C_UNK **, 0x20), M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_802B4880 + (M2C_FIELD(temp_s1, u8 *, 0x2A) * 4)));
        drawPartList(M2C_FIELD(temp_s1, M2C_UNK **, 0x20), 0xF, 1);
    }
    if (M2C_FIELD(temp_s1, s32 *, 0x30) != 0) {
        var_a0 = D_80279090;
    } else {
        var_a0 = D_8027908C;
    }
    drawPartList(var_a0, 0xF, 1);
    if (M2C_FIELD(temp_s1, s32 *, 0x30) != 0) {
        temp_a1 = M2C_FIELD(temp_s1, s16 *, 0x34);
        if (temp_a1 < 6) {
            M2C_FIELD(M2C_FIELD(D_80279060, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279098 + (temp_a1 * 4)));
        } else {
            temp_v1 = M2C_FIELD(temp_s1, u16 *, 0x36) * 4;
            var_s4 = *((M2C_UNK *)((s8 *)&D_80279068 + temp_v1));
            var_s3 = *((M2C_UNK *)((s8 *)&D_80279078 + temp_v1));
            M2C_FIELD(M2C_FIELD(D_80279094, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279098 + (temp_a1 * 4)));
            M2C_FIELD(M2C_FIELD(var_s4, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279098 + (M2C_FIELD(temp_s1, s16 *, 0x34) * 4)));
            M2C_FIELD(M2C_FIELD(var_s3, M2C_UNK **, 0x10), s32 *, 8) = (s32) *((M2C_UNK *)((s8 *)&D_80279098 + (M2C_FIELD(temp_s1, s16 *, 0x34) * 4)));
            temp_v1_2 = M2C_FIELD(D_80279088, M2C_UNK **, 0x10);
            if (sScrollEnabled != 0) {
                M2C_FIELD(temp_v1_2, s32 *, 8) = (s32) D_802790D8;
            } else {
                M2C_FIELD(temp_v1_2, s32 *, 8) = (s32) D_802790DC;
            }
        }
        if (M2C_FIELD(temp_s1, s16 *, 0x34) < 6) {
            var_a0_2 = D_80279060;
        } else if (M2C_FIELD(temp_s2, s16 *, 0x58) == 0) {
            drawPartList(var_s3, 0xF, 1);
            drawPartList(D_80279088, 0xF, 1);
            var_a0_2 = var_s4;
        } else {
            var_a0_2 = D_80279094;
        }
        drawPartList(var_a0_2, 0xF, 1);
    }
    matrixPop();
}
