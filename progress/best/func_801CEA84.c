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

void func_801EF880(s32, s32); /* matched callee */
void allocObject(s32); /* matched callee */
s32 initNamedModelHandle(M2C_UNK *, void *);               /* extern */
M2C_UNK resetVehiclePartState();                            /* extern */
M2C_UNK copyVec3Block(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_801EA270(void *);                          /* extern */
s32 getPoolMark();                                /* extern */
M2C_UNK func_801EF774(s32);                         /* extern */
void *loadNamedModel(M2C_UNK *);                     /* extern */
s32 loadModelTable(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_801EFA38(M2C_UNK *);                       /* extern */
extern M2C_UNK D_80257670;
extern M2C_UNK D_80257688;

typedef struct {
    char pad0[0x54];
    void *m54;
    s16 m58;
    s16 m5A;
    s32 m5C;
} Rec_func_801CEA84_arg2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    char pad10[0x14];
    s16 m24;
    s16 m26;
    s8 m28;
    s8 m29;
    s8 m2A;
    s8 m2B;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    void *m3C;
    void *m40;
    void *m44;
} Rec_func_801CEA84_temp_s1;

void func_801CEA84(s16 arg0, s32 arg1, void *arg2) {
    s32 unset_v0;
    M2C_UNK sp10;
    M2C_UNK *var_a0;
    s16 var_v0;
    s32 temp_s4;
    s32 temp_v0_4;
    s32 var_s4;
    s32 var_s5;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    allocObject(0x48);
    temp_s1 = unset_v0;
    (((Rec_func_801CEA84_arg2 *) arg2)->m5C) = (s32) unset_v0;
    (((Rec_func_801CEA84_arg2 *) arg2)->m58) = arg0;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m8) = 0x3039;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m29) = 5;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m0) = (s32) (arg1 * 4);
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m4) = 0;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m26) = 0;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m24) = 0;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->mC) = 0;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m28) = 0;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m2A) = 2;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m2C) = 0;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m2B) = 0;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m34) = 0;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m38) = 0;
    if (arg0 != 0) {
        temp_s4 = getPoolMark();
        func_801EF880(1, 1);
        temp_s0 = loadNamedModel("GBBMIDWHUP0");
        func_801EF880(0, 0);
        if (temp_s0 != NULL) {
            copyVec3Block(&sp10, temp_s0 + 0x2C);
            var_s4 = func_801EA270(temp_s0);
            func_801EF774(temp_s4);
            goto block_3;
        }
        goto block_19;
    }
block_3:
    resetVehiclePartState();
    if (arg0 != 1) {
        if (arg0 != 0) {
            if (arg0 != 2) {
                goto block_21;
            }
            var_a0 = "GBBDMIDHUH0";
            goto block_18;
        }
        temp_v0 = loadNamedModel("GBBMIDWHUP0");
        (((Rec_func_801CEA84_arg2 *) arg2)->m54) = temp_v0;
        (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m3C) = temp_v0;
        (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m40) = loadNamedModel("GBBMIDWHUP1");
        temp_v0_2 = loadNamedModel("GBBMIDWHUP2");
        (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m44) = temp_v0_2;
        if ((((Rec_func_801CEA84_temp_s1 *) temp_s1)->m3C) != NULL) {
            if ((((Rec_func_801CEA84_temp_s1 *) temp_s1)->m40) == NULL) {
                (((Rec_func_801CEA84_arg2 *) arg2)->m5A) = 0;
                return;
            }
            if (temp_v0_2 == NULL) {
                (((Rec_func_801CEA84_arg2 *) arg2)->m5A) = 0;
                return;
            }
            var_s5 = loadModelTable(&D_80257670, 0);
            if (var_s5 != -1) {
                var_v0 = 1;
            } else {
                goto block_21;
            }
            goto block_31;
        }
        goto block_19;
    }
    var_a0 = "GBBMIDWHUH0";
block_18:
    temp_v0_3 = loadNamedModel(var_a0);
    (((Rec_func_801CEA84_arg2 *) arg2)->m54) = temp_v0_3;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m3C) = temp_v0_3;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m40) = NULL;
    (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m44) = NULL;
    if ((((Rec_func_801CEA84_temp_s1 *) temp_s1)->m3C) == NULL) {
block_19:
        (((Rec_func_801CEA84_arg2 *) arg2)->m5A) = 0;
        return;
    }
    copyVec3Block((((Rec_func_801CEA84_arg2 *) arg2)->m54) + 0x2C, &sp10);
    M2C_FIELD((((Rec_func_801CEA84_arg2 *) arg2)->m54), s32 *, 0xA0) = var_s4;
block_21:
    if (arg0 != 1) {
        if (arg0 == 2) {
            var_s5 = -1;
            goto block_28;
        }
        if (initNamedModelHandle("ABBMIDWPUP0", temp_s1 + 0x10) != 0) {
            temp_v0_4 = func_801EFA38("GBFMIDWFLP1");
            var_v0 = 1;
            (((Rec_func_801CEA84_temp_s1 *) temp_s1)->m30) = temp_v0_4;
            if (temp_v0_4 != 0) {
                var_s5 = loadModelTable(&D_80257688, 0);
                goto block_28;
            }
            var_v0 = 1;
        }
    } else {
block_28:
        var_v0 = 1;
        if (var_s5 == -1) {
            var_v0 = 3;
        }
    }
block_31:
    (((Rec_func_801CEA84_arg2 *) arg2)->m5A) = var_v0;
}
