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
void func_8021BAF0(s32); /* matched callee */
s32 getPoolMark();                                /* extern */
M2C_UNK func_801EF774(s32);                         /* extern */
s32 loadNamedModel(M2C_UNK *);                       /* extern */
s32 loadNamedModelEx(s32 *, M2C_UNK);                  /* extern */
M2C_UNK buildSlotLabel(s32 *, s32, s32, u32);        /* extern */
M2C_UNK func_80214DD8(s32, M2C_UNK, f32, M2C_UNK *, s32); /* extern */
M2C_UNK func_802193C8(s32);                         /* extern */
M2C_UNK func_80219810(M2C_UNK *, M2C_UNK);          /* extern */
typedef struct { u16 f0; u8 pad[54]; } Slot_8025EB20;
extern Slot_8025EB20 gSlotCodeChar0[];
extern M2C_UNK D_8025EB24;
extern M2C_UNK D_802705B0;
extern M2C_UNK D_802705E4;

void func_80208588(s32 arg0, s32 arg1) {
    s32 unset_v0;
    s32 unksp19;
    s32 unksp22;
    s32 unksp21;
    s32 sp28;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    M2C_UNK sp2C;
    s32 sp34;
    s32 *var_s1_2;
    s32 *var_s4;
    s32 temp_s5;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s8 var_s0_2;
    u32 var_s0;
    u8 temp_v0_2;

    var_s2 = 0;
    var_s4 = &sp18;
    sp34 = arg1;
loop_1:
    var_s0 = 0;
    getHeapMark();
    temp_s5 = getPoolMark();
    allocObject(0x80);
    M2C_FIELD(var_s4, s32 *, 0x10) = (s32) unset_v0;
    var_s1 = 0;
loop_2:
    buildSlotLabel(&sp18, arg0, var_s2, var_s0);
    temp_v0 = loadNamedModelEx(&sp18, 0);
    if (temp_v0 != 0) {
        var_s0 += 1;
        *(s32 *)(var_s1 + M2C_FIELD(var_s4, s32 *, 0x10)) = temp_v0;
        var_s1 += 4;
        if (var_s0 >= 0x20U) {
            var_s2 += 1;
            var_s4 += 1;
            if (var_s2 != 0) {
                sp18 = M2C_FIELD(&D_802705E4, s32 *, 0);
                sp1C = M2C_FIELD(&D_802705E4, s32 *, 4);
                sp20 = M2C_FIELD(&D_802705E4, s32 *, 8);
                var_s2_2 = 0;
                var_s1_2 = &sp18;
                var_s0_2 = 0x30;
                unksp19 = gSlotCodeChar0[arg0].f0;
                do {
                    temp_v0_2 = *(&D_802705B0 + var_s0_2);
                    unksp22 = var_s0_2;
                    var_s0_2 += 1;
                    var_s2_2 += 1;
                    unksp21 = temp_v0_2;
                    M2C_FIELD(var_s1_2, s32 *, 0x14) = loadNamedModelEx(&sp18, -1);
                    var_s1_2 += 1;
                } while (var_s2_2 == 0);
                func_80219810(&sp2C, 1);
                func_80214DD8(sp28, 0x20, *(&D_8025EB24 + (arg0 * 0x38)), &sp2C, 1);
                func_8021BAF0(loadNamedModel("T_FSPLA_A20"));
                func_802193C8(sp34);
                return;
            }
            goto loop_1;
        }
        goto loop_2;
    }
    func_801EF774(temp_s5);
    restoreHeapMark(unset_v0);
    *(s32 *)(var_s1 + M2C_FIELD(var_s4, s32 *, 0x10)) = 0;
loop_6:
    goto loop_6;
}
