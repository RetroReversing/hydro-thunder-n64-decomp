/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8025F5D0;
extern s32 D_802A8D7C;
extern u16 *D_802B4874;
extern s32 D_802BA504;
extern s32 D_802CA25C;
extern s32 gMatrixPool;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80210068_temp_t8;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80210068_temp_t8_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80210068_temp_t8_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80210068_temp_t8_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80210068_temp_t8_5;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80210068_var_t8;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80210068_temp_t8_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80210068_temp_t8_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80210068_temp_t8_8;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80210068_temp_t8_9;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80210068_temp_t8_10;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80210068_temp_t8_11;

void func_80210068(void **arg0) {
    void *temp_t8;
    void *temp_t8_10;
    void *temp_t8_11;
    void *temp_t8_2;
    void *temp_t8_3;
    void *temp_t8_4;
    void *temp_t8_5;
    void *temp_t8_6;
    void *temp_t8_7;
    void *temp_t8_8;
    void *temp_t8_9;
    void *var_t8;

    temp_t8 = *arg0;
    temp_t8_2 = temp_t8 + 8;
    temp_t8_3 = temp_t8_2 + 8;
    (((Rec_func_80210068_temp_t8 *) temp_t8)->m4) = (s32) D_802BA504;
    temp_t8_4 = temp_t8_3 + 8;
    (((Rec_func_80210068_temp_t8 *) temp_t8)->m0) = 0xDA380007;
    (((Rec_func_80210068_temp_t8 *) temp_t8)->m8) = 0xDA380005;
    (((Rec_func_80210068_temp_t8_2 *) temp_t8_2)->m4) = (s32) (gMatrixPool + ((D_8025F5D0 << 6) + 0x980));
    (((Rec_func_80210068_temp_t8_2 *) temp_t8_2)->m8) = 0xDB0E0000;
    temp_t8_5 = temp_t8_4 + 8;
    (((Rec_func_80210068_temp_t8_3 *) temp_t8_3)->m4) = (s32) *D_802B4874;
    (((Rec_func_80210068_temp_t8_3 *) temp_t8_3)->m8) = 0xE7000000;
    (((Rec_func_80210068_temp_t8_4 *) temp_t8_4)->m4) = 0;
    if (D_802A8D7C != 0) {
        var_t8 = temp_t8_5 + 8;
        (((Rec_func_80210068_temp_t8_4 *) temp_t8_4)->m8) = 0xE3000A01;
        (((Rec_func_80210068_temp_t8_5 *) temp_t8_5)->m4) = 0;
    } else {
        var_t8 = temp_t8_5 + 8;
        (((Rec_func_80210068_temp_t8_4 *) temp_t8_4)->m8) = 0xE3000A01;
        (((Rec_func_80210068_temp_t8_5 *) temp_t8_5)->m4) = 0x100000;
    }
    temp_t8_6 = var_t8 + 8;
    temp_t8_7 = temp_t8_6 + 8;
    temp_t8_8 = temp_t8_7 + 8;
    temp_t8_9 = temp_t8_8 + 8;
    temp_t8_10 = temp_t8_9 + 8;
    temp_t8_11 = temp_t8_10 + 8;
    (((Rec_func_80210068_var_t8 *) var_t8)->m0) = 0xE200001C;
    (((Rec_func_80210068_var_t8 *) var_t8)->m4) = 0x552230;
    (((Rec_func_80210068_var_t8 *) var_t8)->m8) = 0xD9FFFFFF;
    (((Rec_func_80210068_temp_t8_6 *) temp_t8_6)->m4) = 0x200205;
    (((Rec_func_80210068_temp_t8_6 *) temp_t8_6)->m8) = 0xE2001E01;
    (((Rec_func_80210068_temp_t8_7 *) temp_t8_7)->m4) = 0;
    (((Rec_func_80210068_temp_t8_8 *) temp_t8_8)->m4) = 0x8000;
    (((Rec_func_80210068_temp_t8_7 *) temp_t8_7)->m8) = 0xE3001001;
    (((Rec_func_80210068_temp_t8_9 *) temp_t8_9)->m4) = 0x80000;
    (((Rec_func_80210068_temp_t8_8 *) temp_t8_8)->m8) = 0xE3000C00;
    (((Rec_func_80210068_temp_t8_9 *) temp_t8_9)->m8) = 0xE3001201;
    (((Rec_func_80210068_temp_t8_10 *) temp_t8_10)->m4) = 0x3000;
    (((Rec_func_80210068_temp_t8_10 *) temp_t8_10)->m8) = 0xFC121824;
    (((Rec_func_80210068_temp_t8_11 *) temp_t8_11)->m4) = 0xFF33FFFF;
    *arg0 = temp_t8_11 + 8;
    D_802CA25C = 0;
}
