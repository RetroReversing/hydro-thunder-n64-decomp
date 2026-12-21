#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#endif

void func_801EF880(s32, s32);
void *allocObject(s32);
s32 initNamedModelHandle(char *, void *);
M2C_UNK resetWheelTrailState();
M2C_UNK copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark();
M2C_UNK func_801EF774(s32);
void *loadNamedModel(char *);
s32 loadModelTable(void *, M2C_UNK);
M2C_UNK initIdentityTransform(void *);
extern M2C_UNK D_802573E0;
extern M2C_UNK D_80257418;

void func_801CC620(s32 arg0, s32 arg1, void *arg2) {
    u8 sp10[0x78];
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    s32 temp_s4;
    s32 var_s4;
    s32 var_s5;
    s16 var_v0;

    if (arg0 != 2) {
        temp_s1 = allocObject(0x120);
        ((s32 *) ((s8 *) arg2 + 0x5C))[0] = (s32) temp_s1;
        ((s16 *) ((s8 *) arg2 + 0x58))[0] = arg0;
        ((s32 *) temp_s1)[0] = arg1 * 3;
        ((s32 *) temp_s1)[1] = 0;
        ((s16 *) ((s8 *) temp_s1 + 0x1C))[0] = 0;
        ((s16 *) ((s8 *) temp_s1 + 0x1E))[0] = 0;
        ((s16 *) ((s8 *) temp_s1 + 0x22))[0] = 0;
        ((s32 *) ((s8 *) temp_s1 + 0x24))[0] = 0;
        ((s32 *) ((s8 *) temp_s1 + 0x28))[0] = 0;
        ((s32 *) ((s8 *) temp_s1 + 0x2C))[0] = 0;
        ((s8 *) temp_s1)[0x31] = 0;
        ((s8 *) temp_s1)[0x30] = 0;
        ((s8 *) temp_s1)[0x32] = 0;
        ((s16 *) ((s8 *) temp_s1 + 0x34))[0] = 0;
        ((s16 *) ((s8 *) temp_s1 + 0x36))[0] = 0;
        ((s32 *) ((s8 *) temp_s1 + 0x38))[0] = 0;
        initIdentityTransform((s8 *) temp_s1 + 0x3C);
        initIdentityTransform((s8 *) temp_s1 + 0xA8);
        if (arg0 == 1) {
            temp_s4 = getPoolMark();
            func_801EF880(1, 1);
            temp_s0 = loadNamedModel("GBBHOVRHUP0");
            func_801EF880(0, 0);
            if (temp_s0 != NULL) {
                copyVec3Block(sp10, (s8 *) temp_s0 + 0x2C);
                var_s4 = func_801EA270(temp_s0);
                func_801EF774(temp_s4);
                goto block_4;
            }
            goto block_17;
        }
block_4:
        resetWheelTrailState();
        if (arg0 != 0) {
            if (arg0 != 1) {
                goto block_19;
            }
            temp_v0 = loadNamedModel("GBBHOVRHUH0");
            ((void **) ((s8 *) arg2 + 0x54))[0] = temp_v0;
            ((void **) ((s8 *) temp_s1 + 0x114))[0] = temp_v0;
            ((void **) ((s8 *) temp_s1 + 0x118))[0] = NULL;
            ((void **) ((s8 *) temp_s1 + 0x11C))[0] = NULL;
            if (((void **) ((s8 *) temp_s1 + 0x114))[0] == NULL) {
                goto block_17;
            }
            copyVec3Block((s8 *) ((void **) ((s8 *) arg2 + 0x54))[0] + 0x2C, sp10);
            ((s32 *) ((s8 *) ((void **) ((s8 *) arg2 + 0x54))[0] + 0xA0))[0] = var_s4;
            goto block_19;
        }
        temp_v0_2 = loadNamedModel("GBBHOVRHUP0");
        ((void **) ((s8 *) arg2 + 0x54))[0] = temp_v0_2;
        ((void **) ((s8 *) temp_s1 + 0x114))[0] = temp_v0_2;
        ((void **) ((s8 *) temp_s1 + 0x118))[0] = loadNamedModel("GBBHOVRHUP0");
        temp_v0_3 = loadNamedModel("GBBHOVRHUP0");
        ((void **) ((s8 *) temp_s1 + 0x11C))[0] = temp_v0_3;
        if (((void **) ((s8 *) temp_s1 + 0x114))[0] != NULL) {
            if (((void **) ((s8 *) temp_s1 + 0x118))[0] == NULL) {
                ((s16 *) ((s8 *) arg2 + 0x5A))[0] = 0;
                return;
            }
            if (temp_v0_3 == NULL) {
                ((s16 *) ((s8 *) arg2 + 0x5A))[0] = 0;
                return;
            }
            var_s5 = loadModelTable(&D_802573E0, 0);
            if (var_s5 != -1) {
                var_v0 = 1;
                ((s16 *) ((s8 *) arg2 + 0x5A))[0] = var_v0;
                return;
            }
            goto block_25_fallthrough;
        }
block_17:
        ((s16 *) ((s8 *) arg2 + 0x5A))[0] = 0;
        return;
block_19:
        if (arg0 != 1) {
            if (arg0 == 2) {
                var_s5 = -1;
                goto block_25;
            }
            if (initNamedModelHandle("ABBHOVRENP0", (s8 *) temp_s1 + 8) != 0) {
                ((u16 *) ((s8 *) temp_s1 + 0x20))[0] = (u16) *(u16 *) ((s8 *) temp_s1 + 8);
                var_s5 = loadModelTable(&D_80257418, 0);
                goto block_25;
            }
            var_v0 = 1;
            ((s16 *) ((s8 *) arg2 + 0x5A))[0] = var_v0;
            return;
        }
block_25_fallthrough:
block_25:
        var_v0 = 1;
        if (var_s5 == -1) {
            var_v0 = 3;
        }
        ((s16 *) ((s8 *) arg2 + 0x5A))[0] = var_v0;
    }
}
