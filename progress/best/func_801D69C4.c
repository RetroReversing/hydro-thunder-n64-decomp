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

s32 initNamedModelHandle(M2C_UNK *, void *);
M2C_UNK resetVehicleEffectNodeState();
M2C_UNK copyVec3Block(M2C_UNK *, M2C_UNK *);
s32 func_801EA270(void *);
s32 getPoolMark();
M2C_UNK func_801EF774(s32);
M2C_UNK func_801EF880(M2C_UNK, M2C_UNK);
void *loadNamedModel(M2C_UNK *);
s32 loadModelTable(M2C_UNK *, M2C_UNK);
void *allocObject(M2C_UNK);
extern M2C_UNK D_80257D20;

typedef struct {
    char pad0[0x54];
    void *m54;
    s16 m58;
    s16 m5A;
    void *m5C;
} Rec_func_801D69C4_arg2;
typedef struct {
    s32 m0;
    s32 m4;
    s16 m8;
    s16 mA;
    char padC[0x14];
    s8 m20;
    s8 m21;
    s8 m22;
    char pad23[0x1];
    s16 m24;
    s16 m26;
    s32 m28;
    s32 m2C;
    void *m30;
    void *m34;
    void *m38;
} Rec_func_801D69C4_temp_v0;

void func_801D69C4(s32 arg0, s32 arg1, void *arg2) {
    char sp10[0x78];
    s16 var_v0;
    s32 temp_s4;
    s32 var_s4;
    s32 var_s5;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    if (arg0 != 2) {
        temp_v0 = allocObject(0x3C);
        (((Rec_func_801D69C4_arg2 *) arg2)->m5C) = temp_v0;
        (((Rec_func_801D69C4_arg2 *) arg2)->m58) = arg0;
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m0) = (s32) (arg1 * 6);
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m2C) = 0x14A;
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m4) = 0;
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m21) = 0;
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m20) = 0;
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m22) = 0;
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m24) = 0;
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m26) = 0;
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m28) = 0;
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m8) = 0;
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->mA) = 0;
        if (arg0 == 1) {
            temp_s4 = getPoolMark();
            func_801EF880(1, 1);
            temp_s0 = loadNamedModel("GBBTINYHUP0");
            func_801EF880(0, 0);
            if (temp_s0 != NULL) {
                copyVec3Block(sp10, temp_s0 + 0x2C);
                var_s4 = func_801EA270(temp_s0);
                func_801EF774(temp_s4);
                goto block_4;
            }
            goto block_14;
        }
block_4:
        resetVehicleEffectNodeState();
        if (arg0 != 0) {
            if (arg0 != 1) {
                goto block_16;
            }
            temp_v0_2 = loadNamedModel("GBBTINYHUH0");
            (((Rec_func_801D69C4_arg2 *) arg2)->m54) = temp_v0_2;
            (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m30) = temp_v0_2;
            (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m34) = NULL;
            (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m38) = NULL;
            if ((((Rec_func_801D69C4_temp_v0 *) temp_v0)->m30) == NULL) {
                goto block_14;
            }
            copyVec3Block((((Rec_func_801D69C4_arg2 *) arg2)->m54) + 0x2C, sp10);
            M2C_FIELD((((Rec_func_801D69C4_arg2 *) arg2)->m54), s32 *, 0xA0) = var_s4;
            goto block_16;
        }
        temp_v0_3 = loadNamedModel("GBBTINYHUP0");
        (((Rec_func_801D69C4_arg2 *) arg2)->m54) = temp_v0_3;
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m30) = temp_v0_3;
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m34) = loadNamedModel("GBBTINYHUP1");
        temp_v0_4 = loadNamedModel("GBBTINYHUP2");
        (((Rec_func_801D69C4_temp_v0 *) temp_v0)->m38) = temp_v0_4;
        if ((((Rec_func_801D69C4_temp_v0 *) temp_v0)->m30) == NULL) {
block_14:
            (((Rec_func_801D69C4_arg2 *) arg2)->m5A) = 0;
        } else {
            if ((((Rec_func_801D69C4_temp_v0 *) temp_v0)->m34) == NULL) {
                (((Rec_func_801D69C4_arg2 *) arg2)->m5A) = 0;
                return;
            }
            if (temp_v0_4 == NULL) {
                (((Rec_func_801D69C4_arg2 *) arg2)->m5A) = 0;
                return;
            }
block_16:
            if (arg0 != 1) {
                if (arg0 == 2) {
                    var_s5 = -1;
                    goto block_22;
                }
                var_v0 = 1;
                if (initNamedModelHandle("ABBTINYPUP0", temp_v0 + 0xC) != 0) {
                    var_s5 = loadModelTable(&D_80257D20, 0);
                    goto block_22;
                }
            } else {
block_22:
                var_v0 = 1;
                if (var_s5 == -1) {
                    var_v0 = 3;
                }
            }
            (((Rec_func_801D69C4_arg2 *) arg2)->m5A) = var_v0;
        }
    }
}
