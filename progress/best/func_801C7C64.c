#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#endif

void *allocObject(s32);
void *func_801EF880(s32, s32);
void initIdentityTransform(void *);
void initGlowModelsC(void *, M2C_UNK);
M2C_UNK resetWheelEffectState();
void copyVec3Block(M2C_UNK *, M2C_UNK *);
s32 func_801EA270(void *);
s32 getPoolMark();
s32 func_801EF774(s32);
void *loadNamedModel(M2C_UNK *);
s32 loadModelTable(M2C_UNK *, M2C_UNK);
extern M2C_UNK D_80256F60;
extern M2C_UNK D_80257088;

typedef struct {
    char pad0[0x54];
    void *m54;
    s16 m58;
    s16 m5A;
    void *m5C;
} Rec_func_801C7C64_arg2;
typedef struct {
    s32 m0;
    s32 m4;
    char pad8[0xC];
    s8 m14;
    s8 m15;
    s16 m16;
    s16 m18;
    char pad1A[0x2];
    s32 m1C;
    s32 m20;
    char pad24[0x4];
    s32 m28;
    char pad2C[0x6C];
    s16 m98;
    s16 m9A;
    s32 m9C;
    s32 mA0;
    s8 mA4;
    s8 mA5;
    s8 mA6;
    char padA7[0x1];
    s16 mA8;
    s16 mAA;
    s32 mAC;
    void *mB0;
    void *mB4;
    void *mB8;
} Rec_func_801C7C64_temp_s0;

void func_801C7C64(s32 arg0, s32 arg1, void *arg2) {
    M2C_UNK sp10[30];
    s32 temp_s4;
    s32 var_s5;
    s16 var_v0;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    if (arg0 != 2) {
        temp_s0 = allocObject(0xBC);
        (((Rec_func_801C7C64_arg2 *) arg2)->m5C) = temp_s0;
        (((Rec_func_801C7C64_arg2 *) arg2)->m58) = arg0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->m0) = (s32) (arg1 * 8);
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->m4) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->m14) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->m15) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->m16) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->m18) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->m1C) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->m20) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->m28) = 0;
        initIdentityTransform((s8 *) temp_s0 + 0x2C);
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->m98) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->m9A) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->m9C) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mA0) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mA5) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mA4) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mA6) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mA8) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mAA) = 0;
        (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mAC) = 0;
        if (arg0 == 1) {
            getPoolMark();
            temp_s4 = (s32) func_801EF880(1, 1);
            loadNamedModel("GBBCOPBHUP0");
            temp_s1 = func_801EF880(0, 0);
            if (temp_s1 == NULL) {
                goto block_17;
            }
            copyVec3Block(sp10, (M2C_UNK *) ((s8 *) temp_s1 + 0x2C));
            func_801EA270(temp_s1);
            temp_s4 = func_801EF774(temp_s4);
        }
        initGlowModelsC((s8 *) temp_s0 + 8, 4);
        resetWheelEffectState();
        if (arg0 == 0) {
            temp_v0_2 = loadNamedModel("GBBCOPBHUP0");
            (((Rec_func_801C7C64_arg2 *) arg2)->m54) = temp_v0_2;
            (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mB0) = temp_v0_2;
            (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mB4) = loadNamedModel("GBBCOPBHUP1");
            temp_v0_3 = loadNamedModel("GBBCOPBHUP2");
            (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mB8) = temp_v0_3;
            if ((((Rec_func_801C7C64_temp_s0 *) temp_s0)->mB0) == NULL) {
                goto block_17;
            }
            if ((((Rec_func_801C7C64_temp_s0 *) temp_s0)->mB4) == NULL) {
                goto block_17;
            }
            if (temp_v0_3 == NULL) {
                goto block_17;
            }
            var_s5 = loadModelTable(&D_80257088, 0);
            if (var_s5 != -1) {
                var_v0 = 1;
                goto block_26;
            }
            goto block_19;
        } else if (arg0 == 1) {
            temp_v0 = loadNamedModel("GBBCOPBHUH0");
            (((Rec_func_801C7C64_arg2 *) arg2)->m54) = temp_v0;
            (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mB0) = temp_v0;
            (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mB4) = NULL;
            (((Rec_func_801C7C64_temp_s0 *) temp_s0)->mB8) = NULL;
            if ((((Rec_func_801C7C64_temp_s0 *) temp_s0)->mB0) == NULL) {
                goto block_17;
            }
            copyVec3Block((M2C_UNK *) ((s8 *) (((Rec_func_801C7C64_arg2 *) arg2)->m54) + 0x2C), sp10);
            M2C_FIELD((((Rec_func_801C7C64_arg2 *) arg2)->m54), s32 *, 0xA0) = temp_s4;
            goto block_19;
        }
        goto block_19;
block_19:
        if (arg0 != 1) {
            var_s5 = -1;
            if (arg0 != 2) {
                var_s5 = loadModelTable(&D_80256F60, 0);
            }
        }
        var_v0 = 1;
        if (var_s5 == -1) {
            var_v0 = 3;
        }
block_26:
        (((Rec_func_801C7C64_arg2 *) arg2)->m5A) = var_v0;
        goto block_end;
block_17:
        (((Rec_func_801C7C64_arg2 *) arg2)->m5A) = 0;
block_end:
        ;
    }
}
