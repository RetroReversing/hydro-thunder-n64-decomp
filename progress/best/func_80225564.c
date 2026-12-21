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

void setupTableEntriesById(s32); /* matched callee */
void func_801DC728(void); /* matched callee */
void func_801DC8F0(f32); /* matched callee */
void func_801E2C7C(void); /* matched callee */
void func_801E3308(f32, s32); /* matched callee */
s32 func_801E3328(f32, s32); /* matched callee */
u32 func_801E3360(f32, s32); /* matched callee */
s32 func_801E9BAC(void); /* matched callee */
s32 getPoolMark(void); /* matched callee */
void getHeapMark(void); /* matched callee */
void allocObject(s32); /* matched callee */
void loadNamedModelToSlot(s32, s32 *); /* matched callee */
void func_80213BE0(void); /* matched callee */
void * copyVec3(f32 *, f32 *); /* matched callee */
void func_80214C8C(s32); /* matched callee */
M2C_UNK startSoundEffect(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_801BF384(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 isSoundTagActive(M2C_UNK);                         /* extern */
M2C_UNK func_801E33B0(void *, u32, s32);            /* extern */
s32 loadModelTable(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_80205F34(s32 *);                       /* extern */
M2C_UNK loadModelBank(M2C_UNK);                     /* extern */
M2C_UNK func_80208588(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_8020C668();                            /* extern */
M2C_UNK func_80214CBC(M2C_UNK);                     /* extern */
s32 findCellAtPoint(M2C_UNK, f32, s32);               /* extern */
s32 initObjectPools(M2C_UNK);                         /* extern */
M2C_UNK func_80224C7C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32); /* extern */
M2C_UNK func_80224E08(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80224E30(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, f32); /* extern */
M2C_UNK func_80224E80();                            /* extern */
M2C_UNK formatRaceTime(f32, M2C_UNK *);              /* extern */
M2C_UNK func_8022782C(M2C_UNK);                     /* extern */
M2C_UNK func_802280F4();                            /* extern */
extern M2C_UNK D_8025EB10;
extern s32 gMenuResult;
extern s32 gSystemsReady;
extern s32 D_80260D90;
extern M2C_UNK D_80263620;
extern s32 D_80263768;
extern M2C_UNK D_802716A0;
extern s32 D_80288CE0;
extern void *D_80288CE4;
extern s32 D_80288CE8;
extern u8 D_80288CED[];
extern s8 D_80288CEE;
extern s8 D_80288CEF;
extern f32 D_80288CF0;
extern u32 D_80288CF4;
extern s32 D_80288CF8;
extern u32 gHudMode;
extern s32 D_80288DA0;
extern s32 D_80288DA4;
extern s32 D_80288DA8;
extern s32 D_80288DAC;
extern f32 D_80288DB0;
extern f32 D_80288DB4;
extern s32 D_80288DB8;
extern s32 D_80288DBC;
extern s32 D_80288DC0;
extern s32 D_80288E68;
extern s32 D_80288E6C;
extern s32 D_80288E70;
extern s32 D_80288E74;
extern s32 D_80288E78;
extern s32 D_80288E7C;
extern s32 D_80288E80;
extern s32 D_80288E84;
extern M2C_UNK D_80288E88;
extern s32 D_80288E98;
extern s32 D_802B4760;
extern s32 D_802D1C98;

void func_80225564(s32 arg0, s32 arg1, f32 arg2, s8 arg3) {
    s32 unset_v0;
    s32 sp18;
    M2C_UNK var_a0;
    f32 temp_fv0;
    s32 var_v0;
    u32 temp_v0;
    u32 var_v0_2;

    func_80213BE0();
    D_80288E98 = arg1;
    getHeapMark();
    D_80263768 = unset_v0;
    D_802B4760 = getPoolMark();
    func_801E3308(0.0f, 1);
    D_80260D90 = 1;
    gSystemsReady = 1;
    D_802D1C98 = gMenuResult;
    if (gMenuResult >= 2) {
        gMenuResult = 1;
    }
    if (arg0 > 0) {
        func_802280F4();
        func_8020C668();
        func_801BF384(0x17B, 0x41, 0x3F800000, 0x7F, 1, 0x7E);
        formatRaceTime(arg2, &D_80288E88);
    }
    if ((loadModelTable(&D_80263620, 0) == -1) && (func_80214C8C(1), func_80214CBC(1), func_801E2C7C(), func_80208588(3, 0), loadNamedModelToSlot((s32) "HWTHISCTRH0", &sp18), (sp18 != 0)) && (func_80205F34(&sp18), (initObjectPools(0xA2) != 0))) {
        setupTableEntriesById(0x45);
        allocObject(0x6E0);
        D_80288E7C = unset_v0;
        allocObject(0xAC8);
        D_80288E80 = unset_v0;
        allocObject(0x16F8);
        D_80288E84 = unset_v0;
        D_80288E78 = 1;
        var_v0 = arg1 * 8;
    } else {
        D_80288E78 = 0;
        var_v0 = arg1 * 8;
    }
    D_80288CE0 = arg1;
    D_80288CE4 = ((var_v0 - arg1) * 8) + &D_8025EB10;
    D_80288DBC = 0;
    D_80288DC0 = 1;
    func_801DC728();
    func_801E9BAC();
    if (D_802D1C98 >= 2) {
        var_v0_2 = 3;
        goto block_18;
    }
    var_v0_2 = 4;
    if ((arg0 != 0) && (var_v0_2 = 5, (arg0 >= 0)) && (var_v0_2 = 3, (arg2 > 0.0f)) && (var_v0_2 = 3, (func_801E3328(arg2, D_80288CE0) != 0))) {
        gHudMode = 1;
        if (isSoundTagActive(0x173) == 0) {
            startSoundEffect(0x173, 0xAF, 0x7F, 1, 0x7E);
        }
    } else {
block_18:
        gHudMode = var_v0_2;
    }
    D_80288CF4 = 0;
    if (gHudMode == 1) {
        D_80288CE8 = 0x13;
        D_80288CF8 = 0;
        D_80288E70 = 0;
        D_80288E74 = 0;
        temp_v0 = func_801E3360(arg2, D_80288CE0);
        D_80288CF4 = temp_v0;
        D_80288CEF = 0x20;
        D_80288CEE = 0x20;
        M2C_FIELD(D_80288CED, s8 *, 0) = 0x20;
        M2C_FIELD(D_80288CED, s8 *, -1) = arg3;
        D_80288CF0 = arg2;
        func_801E33B0(D_80288CED - 1, temp_v0, D_80288CE0);
        if (D_80288E78 != 0) {
            func_80224C7C(&D_802716A0, 0x29, 0xC43CC000, 0, 40.0f, 1.0f);
            func_80224E08(0, 0x3ECCCCCD, 0x3F4CCCCD, 0x3D4CCCCD);
            func_80224E30(D_80288CE8, 1, 0x3F19999A, 0x3F800000, 0x3F800000, 0.05f);
            temp_fv0 = ((f32) D_80288CE8 * 40.0f) + -755.0f;
            D_80288DAC = 0;
            D_80288DA4 = 0;
            D_80288DA8 = 0x2AAA;
            D_80288DB4 = 60.0f;
            D_80288DB8 = 0xC2480000;
            D_80288DB0 = temp_fv0;
            D_80288DA0 = findCellAtPoint(0, temp_fv0, 0xC2480000);
        }
    } else if ((gHudMode != 0) && ((u32) gHudMode < 6U) && ((u32) gHudMode >= 3U) && (D_80288E78 != 0)) {
        func_80224E08(0, 0x3ECCCCCD, 0x3F4CCCCD, 0x3D4CCCCD);
        func_80224E80();
        D_80288DAC = 0;
        D_80288DA4 = 0;
        D_80288DA8 = 0x4000;
        copyVec3(&D_80288DB0, "DS@\0C4\0\0C ");
        D_80288DA0 = findCellAtPoint(0, D_80288DB0, D_80288DB8);
        D_80288E68 = 0;
        D_80288E6C = 0;
        if (gHudMode == 4) {
            var_a0 = 1;
        } else {
            var_a0 = 0;
            if (gHudMode == 5) {
                var_a0 = -1;
            }
        }
        func_8022782C(var_a0);
    }
    func_801DC8F0(0.0f);
    loadModelBank(4);
}
