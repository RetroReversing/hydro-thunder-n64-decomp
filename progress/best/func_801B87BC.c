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

void getHeapMark(void); /* matched callee */
void restoreHeapMark(s32); /* matched callee */
void allocObject(s32); /* matched callee */
M2C_UNK func_801B9AD8(M2C_UNK *, M2C_UNK);          /* extern */
s32 getPoolMark();                                /* extern */
M2C_UNK func_801EF774(s32);                         /* extern */
s32 loadNamedModel(M2C_UNK *);                       /* extern */
M2C_UNK copyVec3(M2C_UNK *, s32);              /* extern */
M2C_UNK func_80221598(void *, s32);                 /* extern */
extern M2C_UNK D_8027550C;
extern M2C_UNK updateRockSway;
extern M2C_UNK func_801B95D4;
extern M2C_UNK updateFloatingRock;

s32 func_801B87BC(void *arg0) {
    s32 unset_v0;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_s2;
    s32 var_s3;
    u32 var_s4;
    void *temp_a0;
    void *temp_s1;
    void *temp_v1;
    void *var_s0;

    getHeapMark();
    temp_s2 = getPoolMark();
    allocObject(0xF5C);
    temp_s1 = unset_v0;
    if (temp_s1 != NULL) {
        temp_v0 = loadNamedModel("GJXROCK_1H0");
        M2C_FIELD(temp_s1, s32 *, 0xF58) = temp_v0;
        if (temp_v0 != 0) {
            M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &updateRockSway;
            M2C_FIELD(arg0, M2C_UNK **, 0x10) = temp_s1;
            M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &func_801B95D4;
            copyVec3(&D_8027550C, arg0 + 0x24);
            /*__repair_loop_weight*/do { var_s4 = 0; } while (0);
            do { var_s3 = 0xDC8; } while (0);
            var_s0 = temp_s1;
            do { var_s2 = 8; } while (0);
            M2C_FIELD(temp_s1, s32 *, 0) = 0;
            M2C_FIELD(temp_s1, s32 *, 4) = 0;
            __repair_rows: {
                temp_a0 = temp_s1 + var_s2;
                do { var_s2 += 0xB0; } while (0);
                do { var_s4 += 1; } while (0);
                func_80221598(temp_a0, M2C_FIELD(temp_s1, s32 *, 0xF58));
                temp_v1 = temp_s1 + var_s3;
                do { var_s3 += 0x14; } while (0);
                M2C_FIELD(var_s0, M2C_UNK **, 0xB0) = &updateFloatingRock;
                M2C_FIELD(var_s0, M2C_UNK **, 0x18) = temp_v1;
                M2C_FIELD(var_s0, s32 *, 8) = (s32) (M2C_FIELD(var_s0, s32 *, 8) | 0x21);
                do { var_s0 += 0xB0; } while (0);
            }
if (var_s4 < 0x14U) goto __repair_rows;
            func_801B9AD8("TJFLAVARO20", 1);
            func_801B9AD8("TJFLAVARO21", 2);
            return 0;
        }
    }
    restoreHeapMark(unset_v0);
    func_801EF774(temp_s2);
    return 0;
}
