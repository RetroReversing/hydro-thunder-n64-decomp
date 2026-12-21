void func_801EF880(s32, s32);
s32 *allocObject(s32);
s32 initNamedModelHandle(void *, void *);
void resetScrollingPartState();
s32 copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 getPoolMark();
s32 func_801EF774(s32);
void *loadNamedModel(void *);
s32 loadModelTable(void *, s32);
s32 func_801EFA38(void *);
extern s32 D_802576E0;
extern s32 D_80257708;

typedef struct {
    char pad0[0x54];
    void *m54;
    s16 m58;
    s16 m5A;
    s32 m5C;
} Rec_arg2;

typedef struct {
    s32 m0;
    s16 m4;
    s16 m6;
    char pad8[0x14];
    s32 m1C;
    s32 m20;
    s32 m24;
    s8 m28;
    s8 m29;
    s8 m2A;
    s8 m2B;
    s32 m2C;
    s32 m30;
    s16 m34;
    s16 m36;
    void *m38;
    void *m3C;
    void *m40;
} Rec_s1;

void func_801CFA28(s32 arg0, s32 arg1, void *arg2) {
    u8 sp10[0x78];
    s32 var_s4;
    s32 var_s5;
    s16 var_v0;
    char *var_a0;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    s32 temp_s4;
    Rec_s1 *s1;

    s1 = (Rec_s1 *)allocObject(0x44);
    ((Rec_arg2 *)arg2)->m5C = (s32)s1;
    ((Rec_arg2 *)arg2)->m58 = arg0;
    s1->m0 = arg1 * 9;
    s1->m4 = 0;
    s1->m6 = 0;
    s1->m24 = 0;
    s1->m29 = 0;
    s1->m28 = 0;
    s1->m2C = 0;
    s1->m2B = 0;
    s1->m2A = 0;
    s1->m30 = 0;
    s1->m34 = 0;
    s1->m36 = 0;
    if (arg0 != 0) {
        temp_s4 = getPoolMark();
        func_801EF880(1, 1);
        temp_s0 = loadNamedModel("GBBRADHHUP0");
        func_801EF880(0, 0);
        if (temp_s0 != NULL) {
            copyVec3Block(sp10, (u8 *)temp_s0 + 0x2C);
            var_s4 = func_801EA270(temp_s0);
            func_801EF774(temp_s4);
            goto block_3;
        }
        goto block_20;
    }
block_3:
    resetScrollingPartState();
    if (arg0 == 1) {
        goto huh;
    }
    if (arg0 == 0) {
        temp_v0 = loadNamedModel("GBBRADHHUP0");
        ((Rec_arg2 *)arg2)->m54 = temp_v0;
        s1->m38 = temp_v0;
        s1->m3C = loadNamedModel("GBBRADHHUP1");
        temp_v0_2 = loadNamedModel("GBBRADHHUP2");
        s1->m40 = temp_v0_2;
        if (s1->m38 != NULL) {
            if (s1->m3C == NULL) {
                ((Rec_arg2 *)arg2)->m5A = 0;
                return;
            }
            if (temp_v0_2 == NULL) {
                ((Rec_arg2 *)arg2)->m5A = 0;
                return;
            }
            s1->m1C = func_801EFA38("GBBRADHELP1");
            s1->m20 = func_801EFA38("GBBRADHELP2");
            var_s5 = loadModelTable(&D_802576E0, 0);
            if (s1->m38 != NULL) {
                if ((s1->m3C == NULL) | (~var_s5 != 0)) {
                    var_v0 = 1;
                } else {
                    goto block_22;
                }
            } else {
                var_v0 = 1;
            }
            goto block_31;
        }
        goto block_20;
    }
    if (arg0 != 2) {
        goto block_22;
    }
    goto drad;
huh:
    var_a0 = "GBBRADHHUH0";
    goto block_19;
drad:
    var_a0 = "GBBDRADHUH0";
block_19:
    temp_v0_3 = loadNamedModel(var_a0);
    ((Rec_arg2 *)arg2)->m54 = temp_v0_3;
    s1->m38 = temp_v0_3;
    s1->m3C = NULL;
    s1->m40 = NULL;
    if (s1->m38 == NULL) {
block_20:
        ((Rec_arg2 *)arg2)->m5A = 0;
        return;
    }
    copyVec3Block((u8 *)((Rec_arg2 *)arg2)->m54 + 0x2C, sp10);
    *(s32 *)((u8 *)((Rec_arg2 *)arg2)->m54 + 0xA0) = var_s4;
block_22:
    if (arg0 != 1) {
        if (arg0 == 2) {
            var_s5 = -1;
            goto block_28;
        }
        var_v0 = 1;
        if (initNamedModelHandle("ABBRADHPUP0", (u8 *)s1 + 8) != 0) {
            var_s5 = loadModelTable(&D_80257708, 0);
            goto block_28;
        }
    } else {
block_28:
        var_v0 = 1;
        if (var_s5 == -1) {
            var_v0 = 3;
        }
    }
block_31:
    ((Rec_arg2 *)arg2)->m5A = var_v0;
}
