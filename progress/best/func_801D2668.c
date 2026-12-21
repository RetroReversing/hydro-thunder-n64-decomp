#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 initNamedModelHandle();
s32 resetVehicleTrailState();
s32 copyVec3Block();
s32 func_801EA270();
s32 getPoolMark();
s32 func_801EF774();
s32 func_801EF880();
void *loadNamedModel();
s32 loadModelTable();
void *allocObject();
s32 initIdentityTransform();
extern char D_802578C0[];
extern char D_802578F8[];
extern void *D_8027949C;

void func_801D2668(s32 arg0, s32 arg1, void *arg2) {
    s32 sp10[0x1D];
    s32 *temp_s0_2;
    s16 var_v0;
    s32 temp_s4;
    s32 var_s4;
    s32 var_s5;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;

    if (arg0 != 2) {
        M2C_FIELD(arg2, s32 **, 0x5C) = allocObject(0x124);
        temp_v0 = M2C_FIELD(arg2, s32 **, 0x5C);
        M2C_FIELD(arg2, s16 *, 0x58) = arg0;
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) (arg1 * 0xF);
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x54) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x50) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x56) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x5C) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x9C) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x9D) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x9E) = 0;
        M2C_FIELD(temp_v0, u8 *, 0x9F) = 0x9B;
        M2C_FIELD(temp_v0, s8 *, 8) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xA) = 0;
        M2C_FIELD(temp_v0, s8 *, 9) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x38) = 0;
        M2C_FIELD(temp_v0, s8 *, 0xA1) = 0;
        M2C_FIELD(temp_v0, s8 *, 0xA0) = 0;
        M2C_FIELD(temp_v0, s8 *, 0xA2) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xA4) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xA6) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xA8) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x58) = (s32) (M2C_FIELD(arg2, s32 *, 0x50) + 0x68);
        initIdentityTransform(temp_v0 + 0xAC);
        if (arg0 == 1) {
            temp_s4 = getPoolMark();
            func_801EF880(1, 1);
            temp_s0 = loadNamedModel("GBBSEADHUP0");
            func_801EF880(0, 0);
            if (temp_s0 != NULL) {
                copyVec3Block(&sp10, temp_s0 + 0x2C);
                var_s4 = func_801EA270(temp_s0);
                func_801EF774(temp_s4);
                goto block_4;
            }
            goto block_19;
        }
block_4:
        resetVehicleTrailState();
        if (arg0 != 0) {
            if (arg0 != 1) {
                goto block_21;
            }
            temp_v0_2 = loadNamedModel("GBBSEADHUH0");
            M2C_FIELD(arg2, s32 **, 0x54) = temp_v0_2;
            M2C_FIELD(temp_v0, s32 **, 0x118) = temp_v0_2;
            M2C_FIELD(temp_v0, s32 **, 0x11C) = NULL;
            M2C_FIELD(temp_v0, s32 **, 0x120) = NULL;
            M2C_FIELD(temp_v0, s8 *, 0x9C) = 0xA;
            M2C_FIELD(temp_v0, s8 *, 0x9D) = 0xA;
            if (M2C_FIELD(temp_v0, s32 **, 0x118) == NULL) {
                goto block_19;
            }
            copyVec3Block(M2C_FIELD(arg2, s32 **, 0x54) + 0x2C, &sp10);
            M2C_FIELD(M2C_FIELD(arg2, s32 **, 0x54), s32 *, 0xA0) = var_s4;
            goto block_21;
        }
        temp_s0_2 = "GBBSEADHUP0";
        temp_v0_3 = loadNamedModel(temp_s0_2);
        M2C_FIELD(arg2, s32 **, 0x54) = temp_v0_3;
        M2C_FIELD(temp_v0, s32 **, 0x118) = temp_v0_3;
        M2C_FIELD(temp_v0, s32 **, 0x11C) = loadNamedModel(temp_s0_2);
        temp_v0_4 = loadNamedModel(temp_s0_2);
        M2C_FIELD(temp_v0, s32 **, 0x120) = temp_v0_4;
        if (M2C_FIELD(temp_v0, s32 **, 0x118) != NULL) {
            if (M2C_FIELD(temp_v0, s32 **, 0x11C) == NULL) {
                M2C_FIELD(arg2, s16 *, 0x5A) = 0;
                return;
            }
            if (temp_v0_4 == NULL) {
                M2C_FIELD(arg2, s16 *, 0x5A) = 0;
                return;
            }
            var_s5 = loadModelTable(D_802578C0, 0);
            var_v0 = 1;
            if (var_s5 == -1) {
                var_v0 = 1;
                if (initNamedModelHandle("ABBSEADDHP0", temp_v0 + 0x3C) != 0) {
                    if (initNamedModelHandle("ABBSEADTLP0", temp_v0 + 0x60) == 0) {
                        var_v0 = 1;
                    } else {
block_21:
                        if (arg0 != 2) {
                            var_v0 = 1;
                            if (initNamedModelHandle("ABBSEADMAP0", temp_v0 + 0x74) != 0) {
                                var_v0 = 1;
                                if (initNamedModelHandle("ABBSEADHDP0", temp_v0 + 0x88) != 0) {
                                    if (initNamedModelHandle("ABBSEADPUP1", temp_v0 + 0xC) != 0) {
                                        M2C_FIELD(temp_v0, u16 *, 0x34) = (u16) *M2C_FIELD(temp_v0, u16 **, 0xC);
                                        var_v0 = 1;
                                        if (initNamedModelHandle("ABBSEADPUP2", temp_v0 + 0x20) != 0) {
                                            M2C_FIELD(temp_v0, u16 *, 0x36) = (u16) *M2C_FIELD(temp_v0, u16 **, 0x20);
                                            temp_v0_5 = loadNamedModel("GBBSEADTPP0");
                                            D_8027949C = temp_v0_5;
                                            if (temp_v0_5 != NULL) {
                                                goto block_27;
                                            }
                                            goto block_32;
                                        }
                                    } else {
block_32:
                                        var_v0 = 1;
                                    }
                                }
                            }
                        } else {
block_27:
                            if (arg0 != 1) {
                                var_s5 = -1;
                                if (arg0 != 2) {
                                    var_s5 = loadModelTable(D_802578F8, 0);
                                }
                            }
                            var_v0 = 1;
                            if (var_s5 == -1) {
                                var_v0 = 3;
                            }
                        }
                    }
                }
            }
            M2C_FIELD(arg2, s16 *, 0x5A) = var_v0;
        } else {
block_19:
            M2C_FIELD(arg2, s16 *, 0x5A) = 0;
        }
    }
}
