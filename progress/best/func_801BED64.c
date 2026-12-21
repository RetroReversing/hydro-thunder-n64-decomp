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

void allocObject(s32); /* matched callee */
s32 func_801C0D88(M2C_UNK *);                       /* extern */
M2C_UNK slotTableLockBegin();                            /* extern */
M2C_UNK slotTableLockEnd(s32);                         /* extern */
s32 getPoolMark();                                /* extern */
M2C_UNK func_801EF774(s32);                         /* extern */
void *loadNamedModel(M2C_UNK *);                     /* extern */
M2C_UNK func_80207510(M2C_UNK);                     /* extern */
M2C_UNK memcpy(void *, void *, M2C_UNK);            /* extern */
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern s32 D_802769B0;
extern void *D_802769B4;
extern s32 D_80276A20;
extern s32 activeSlotCount;
extern M2C_UNK slotTable;
extern M2C_UNK D_80276A2C;
extern M2C_UNK func_801C0B18;

s32 func_801BED64(void) {
    s32 unset_v0;
    s32 temp_s2;
    s32 var_a0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v1_2;
    s32 var_v1 ;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;

    var_s1 = 0;
    if (slotSystemEnabled == 0) {
        temp_s2 = getPoolMark();
        temp_v0 = loadNamedModel("I_SGAME_AA0");
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, u32 *, 8) = 0x203U;
            allocObject(0x1024);
            temp_a0 = unset_v0;
            D_802769B4 = temp_a0;
            memcpy(temp_a0, temp_v0, 0x1024);
            var_v1 = 0;
            if ((u32) M2C_FIELD(temp_v0, u32 *, 8) > 0U) {
                var_v0 = 0 * 8;
                do {
                    temp_v0_2 = D_802769B4 + var_v0;
                    var_v1 += 1;
                    M2C_FIELD(temp_v0_2, s16 *, 0xC) = 0;
                    M2C_FIELD(temp_v0_2, u16 *, 0xE) = var_v1;
                    var_v0 = var_v1 * 8;
                } while (var_v1 < (u32) M2C_FIELD(temp_v0, u32 *, 8));
            }
            M2C_FIELD(D_802769B4, f32 *, 0x1010) = -1.0f;
            M2C_FIELD(D_802769B4, f32 *, 0x1018) = (f32) M2C_FIELD(D_802769B4, f32 *, 0xB78);
            M2C_FIELD(D_802769B4, f32 *, 0x1020) = (f32) M2C_FIELD(D_802769B4, f32 *, 0xB78);
            func_801EF774(temp_s2);
            if (func_801C0D88(&func_801C0B18) == 0) {
                goto block_6;
            }
            slotSystemEnabled = 1;
            D_802769B0 = 0;
            var_s1 = 0;
            func_80207510(0x3E800000);
            slotUpdateFlagA = 0;
            slotUpdateFlagB = 1;
            slotTableLockBegin();
            var_v1_2 = 0;
            var_a0 = 0;
            activeSlotCount = 0;
            do {
                *((M2C_UNK *)((s8 *)&slotTable + var_a0)) = 0;
                *((M2C_UNK *)((s8 *)&D_80276A2C + var_a0)) = var_v1_2;
                var_v1_2 += 1;
                var_a0 += 0x48;
            } while (var_v1_2 < 0xB);
            slotTableLockEnd(var_a0);
            D_80276A20 = 0;
        } else {
block_6:
            var_s1 = 1;
        }
    }
    return var_s1 ^ 1;
}
