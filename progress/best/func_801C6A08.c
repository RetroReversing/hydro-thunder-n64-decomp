#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#endif

void func_801EF880(s32, s32);
void *allocObject(s32);
s32 initNamedModelHandle(char *, void *);
M2C_UNK initVehicleOverlayState();
M2C_UNK copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark();
M2C_UNK func_801EF774(s32);
void *loadNamedModel(char *);
s32 loadModelTable(void *, M2C_UNK);
extern M2C_UNK D_80256E10;
extern M2C_UNK D_80256E20;

void func_801C6A08(s32 arg0, s32 arg1, void *arg2) {
    void *temp_s1;
    s32 temp_s4;
    s32 var_s4;
    s32 var_s5;
    s16 var_v0;
    M2C_UNK sp10;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_s1 = allocObject(0x3C);
    ((s32 *) ((s8 *) arg2 + 0x5C))[0] = (s32) temp_s1;
    ((s16 *) ((s8 *) arg2 + 0x58))[0] = arg0;
    ((s32 *) temp_s1)[0] = arg1 * 7;
    ((s32 *) temp_s1)[1] = 0;
    ((s16 *) ((s8 *) temp_s1 + 8))[0] = 0;
    ((s16 *) ((s8 *) temp_s1 + 0xA))[0] = 0;
    ((s32 *) ((s8 *) temp_s1 + 0x20))[0] = 0;
    ((s8 *) temp_s1)[0x26] = 0;
    ((s8 *) temp_s1)[0x24] = 0;
    ((s8 *) temp_s1)[0x25] = 0;
    ((s8 *) temp_s1)[0x27] = 0;
    ((s16 *) ((s8 *) temp_s1 + 0x28))[0] = 0;
    ((s16 *) ((s8 *) temp_s1 + 0x2A))[0] = 0;
    ((s32 *) ((s8 *) temp_s1 + 0x2C))[0] = 0;
    if (arg0 != 0) {
        temp_s4 = getPoolMark();
        func_801EF880(1, 1);
        temp_s0 = loadNamedModel("GBBBANSHUP0");
        func_801EF880(0, 0);
        if (temp_s0 != NULL) {
            copyVec3Block(&sp10, (s8 *) temp_s0 + 0x2C);
            var_s4 = func_801EA270(temp_s0);
            func_801EF774(temp_s4);
            goto block_3;
        }
        goto block_15;
    }
block_3:
    initVehicleOverlayState();
    if (arg0 != 1) {
        if (arg0 != 0) {
            if (arg0 != 2) {
                goto block_20;
            }
            temp_v0 = loadNamedModel("GBBDBANHUH0");
            ((void **) ((s8 *) arg2 + 0x54))[0] = temp_v0;
            ((void **) ((s8 *) temp_s1 + 0x30))[0] = temp_v0;
            ((void **) ((s8 *) temp_s1 + 0x34))[0] = NULL;
            ((void **) ((s8 *) temp_s1 + 0x38))[0] = NULL;
            if (((void **) ((s8 *) temp_s1 + 0x30))[0] != NULL) {
                goto block_19;
            }
            goto block_15;
        }
        temp_v0_2 = loadNamedModel("GBBBANSHUP0");
        ((void **) ((s8 *) arg2 + 0x54))[0] = temp_v0_2;
        ((void **) ((s8 *) temp_s1 + 0x30))[0] = temp_v0_2;
        ((void **) ((s8 *) temp_s1 + 0x34))[0] = loadNamedModel("GBBBANSHUP1");
        temp_v0_3 = loadNamedModel("GBBBANSHUP2");
        ((void **) ((s8 *) temp_s1 + 0x38))[0] = temp_v0_3;
        if (((void **) ((s8 *) temp_s1 + 0x30))[0] != NULL) {
            if (((void **) ((s8 *) temp_s1 + 0x34))[0] == NULL) {
                ((s16 *) ((s8 *) arg2 + 0x5A))[0] = 0;
                return;
            }
            if (temp_v0_3 == NULL) {
                ((s16 *) ((s8 *) arg2 + 0x5A))[0] = 0;
                return;
            }
            var_s5 = loadModelTable(&D_80256E10, 0);
            if (var_s5 != -1) {
                goto block_15;
            }
            goto block_20;
        }
block_15:
        ((s16 *) ((s8 *) arg2 + 0x5A))[0] = 0;
        return;
    }
    temp_v0_4 = loadNamedModel("GBBBANSHUH0");
    ((void **) ((s8 *) arg2 + 0x54))[0] = temp_v0_4;
    ((void **) ((s8 *) temp_s1 + 0x30))[0] = temp_v0_4;
    ((void **) ((s8 *) temp_s1 + 0x34))[0] = NULL;
    ((void **) ((s8 *) temp_s1 + 0x38))[0] = NULL;
    if (((void **) ((s8 *) temp_s1 + 0x30))[0] == NULL) {
        ((s16 *) ((s8 *) arg2 + 0x5A))[0] = 0;
        return;
    }
block_19:
    copyVec3Block((s8 *) ((void **) ((s8 *) arg2 + 0x54))[0] + 0x2C, &sp10);
    ((s32 *) ((s8 *) ((void **) ((s8 *) arg2 + 0x54))[0] + 0xA0))[0] = var_s4;
block_20:
    if (arg0 != 1) {
        if (arg0 == 2) {
            var_s5 = -1;
            goto block_26;
        }
        if (initNamedModelHandle("ABBBANSPUP0", (s8 *) temp_s1 + 0xC) != 0) {
            var_s5 = loadModelTable(&D_80256E20, 0);
            goto block_26;
        }
        var_v0 = 1;
    } else {
block_26:
        var_v0 = 1;
        if (var_s5 == -1) {
            var_v0 = 3;
        }
    }
    ((s16 *) ((s8 *) arg2 + 0x5A))[0] = var_v0;
}
