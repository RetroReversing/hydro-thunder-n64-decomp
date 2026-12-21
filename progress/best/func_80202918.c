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

M2C_UNK func_801E20B4(M2C_UNK, M2C_UNK);            /* extern */
s32 getPoolMark();                                /* extern */
M2C_UNK func_801EF774(s32);                         /* extern */
s32 loadNamedModel(M2C_UNK *);                       /* extern */
s32 func_80202820(s32 *, s32, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_802028C0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_8020B978(M2C_UNK);                     /* extern */
M2C_UNK func_8020C2E4(M2C_UNK);                     /* extern */
M2C_UNK func_80213BE0();                            /* extern */
s32 func_80228598();                                /* extern */
s32 func_802285DC();                                /* extern */
extern s32 sTrackStart;
extern M2C_UNK D_8025EB1C;
extern s32 gMenuResult;
extern s32 D_8025F52C;
extern s32 gSystemsReady;
extern s32 D_8025F5B0;
extern M2C_UNK D_8026A968;
extern s32 D_802AB024;
extern s32 D_802BA2D4;

void func_80202918(void) {
    s32 sp18;
    s32 sp24;
    M2C_UNK *var_a0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s4;
    s32 temp_s4_2;
    s32 temp_v0;
    s32 var_s0;

    func_80213BE0();
    sp24 = getPoolMark();
    func_801E20B4(0x40000, 0);
    getPoolMark();
    gSystemsReady = 1;
    D_8025F5B0 = 0;
    temp_s4 = loadNamedModel("BWWGETRLS10");
    temp_s3 = loadNamedModel(*(&D_8025EB1C + D_802BA2D4 * 0xe));
    temp_s2 = loadNamedModel(*(&D_8026A968 + D_802AB024 * 0x3));
    if (gMenuResult >= 2) {
        var_a0 = "BWWFINI__11";
    } else if ((func_80228598() & 0x1FFF) == 0x1FFF) {
        var_a0 = "BWWOPENAL10";
    } else {
        temp_v0 = func_802285DC();
        if ((temp_v0 & 0x7FC) == 0x7FC) {
            var_a0 = "BWWFININX11";
        } else if ((temp_v0 & 0xFC) == 0xFC) {
            var_a0 = "BWWFINIBO11";
        } else {
            var_a0 = "BWWFINIME11";
            if ((temp_v0 & 0xE0) == 0xE0) {
                var_a0 = "BWWFINIHA11";
            }
        }
    }
    temp_s1 = loadNamedModel(var_a0);
    if (((temp_s4 != 0) & (temp_s3 != 0)) && (temp_s2 != 0)) {
        sp18 = sTrackStart;
        temp_s4_2 = func_80202820(&sp18, temp_s4, 0x120, 0x1C);
        temp_s3_2 = func_80202820(&sp18, temp_s3, 0x120, 0x1D);
        temp_s2_2 = func_80202820(&sp18, temp_s2, 0x120, 0x50);
        var_s0 = 0;
        temp_s1_2 = func_80202820(&sp18, temp_s1, 0x120, 0x46);
        if (D_8025F52C > 0) {
            do {
                func_8020B978(1);
                func_802028C0(temp_s4_2, 0x10, 0x10, 0x120, 0x1C);
                func_802028C0(temp_s3_2, 0x10, 0x2C, 0x120, 0x1D);
                func_802028C0(temp_s2_2, 0x10, 0x49, 0x120, 0x50);
                func_802028C0(temp_s1_2, 0x10, 0x99, 0x120, 0x46);
                func_8020C2E4(1);
                var_s0 += 1;
            } while (var_s0 < D_8025F52C);
        }
        gSystemsReady = 0;
    }
    func_801EF774(sp24);
}
