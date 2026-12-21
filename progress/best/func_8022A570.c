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

M2C_UNK func_80213C70(f32 *, s32, s32);             /* extern */
M2C_UNK rotateVec2ByAngle(f32 *, s32);                  /* extern */
M2C_UNK vec2Scale(f32 *, f32);                  /* extern */
M2C_UNK vec2Normalize(f32 *);                       /* extern */
s32 findCellAtPoint(s32, f32, f32);                   /* extern */
extern M2C_UNK D_80271CC8;
extern M2C_UNK D_80271CCC;
extern M2C_UNK D_80271D30;
extern M2C_UNK D_80271D34;
extern s32 D_802897B8;
extern f32 D_802897BC;
extern f32 D_802897C0;
extern f32 D_802897C4;
extern f32 D_802897C8;
extern f32 D_802897CC;
extern f32 D_802897D0;
extern s32 gSineIndex;
extern s32 sEffectTrackCell;
extern M2C_UNK gSineTable;

void func_8022A570(void *arg0, u32 arg1) {
    f32 sp10[2];
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_fv1;
    s32 temp_s0;
    void *temp_v1;

    temp_fs0 = *(&gSineTable + ((gSineIndex << 6) & 0x3FC0));
    temp_s0 = (arg1 & -(arg1 < 0xDU)) * 8;
    D_802897C0 = *(&D_80271CC8 + temp_s0) + (temp_fs0 * 3.5f);
    D_802897CC = *(&D_80271CCC + temp_s0) + (temp_fs0 * 1.5f);
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 8);
    D_802897B8 += 0x12C;
    func_80213C70(sp10, M2C_FIELD(temp_v1, s32 *, 0), M2C_FIELD(temp_v1, s32 *, 8));
    vec2Normalize(sp10);
    vec2Scale(sp10, (temp_fs0 * *(&D_80271D30 + temp_s0)) + *(&D_80271D34 + temp_s0));
    rotateVec2ByAngle(sp10, D_802897B8);
    temp_ft0 = sp10[0] + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x50), f32 *, 0x84);
    D_802897BC = temp_ft0;
    temp_fv1 = sp10[1] + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x50), f32 *, 0x88);
    D_802897C4 = temp_fv1;
    D_802897C8 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x50), f32 *, 0x84);
    D_802897D0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x50), f32 *, 0x88);
    sEffectTrackCell = findCellAtPoint(M2C_FIELD(arg0, s32 *, 0xE4), temp_ft0, temp_fv1);
}
