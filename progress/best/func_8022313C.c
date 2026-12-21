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

s32 getPoolMark();
void func_801EF774();
void loadNamedModel();
void getHeapMark();
void restoreHeapMark();
void allocObject();
s32 strcasecmp(u8 *, u8 *); /* matched callee */
char * strcpy(char *, char *); /* matched callee */
s32 func_8022FB70();
extern char D_80262E64[];
extern s32 D_802887BC;
extern s32 D_802887C0;
extern u16 D_802887C4;
extern s16 D_802887C6;

s32 func_8022313C(s32 arg0) {
    s32 unset_v0;
    s8 sp10;
    s32 *var_a0;
    f32 temp_fv1;
    s16 var_s5;
    s32 *var_a1;
    s32 temp_fp;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s3;
    s32 var_v0;
    s32 var_v1;
    u32 temp_s0;
    u32 var_s0;
    u32 var_s4;
    u8 *temp_s1;
    void *temp_v0;
    void *temp_v1_3;
    void *var_s2;

    D_802887C0 = 0;
    D_802887BC = 0;
    D_802887C4 = 0;
    D_802887C6 = 0;
    getHeapMark();
    temp_fp = getPoolMark();
    temp_s0 = arg0 & 0xFFFF;
    switch (temp_s0) {
    case 0:
        var_a0 = "D2WDEMOSRH0";
block_9:
        loadNamedModel((s32) var_a0);
        var_a1 = unset_v0;
        break;
    case 1:
        var_a0 = "D1WDEMOSRH0";
        goto block_9;
    case 2:
        var_a0 = "D3WDEMOSRH0";
        goto block_9;
    case 3:
        var_a0 = "D2WDEMOSRH1";
        goto block_9;
    case 4:
        var_a0 = "D1WDEMOSRH1";
        goto block_9;
    case 5:
        var_a0 = "D3WDEMOSRH1";
        goto block_9;
    case 6:
        var_a0 = "DWWCREDSRH0";
        goto block_9;
    default:
        var_a1 = NULL;
        break;
    }
    if (var_a1 != NULL) {
        temp_v1 = *var_a1;
        D_802887BC = var_a1 - 4;
        D_802887C4 = (u16) temp_v1;
        temp_v1_2 = temp_v1 & 0xFFFF;
        var_s2 = var_a1 + 4;
        if (temp_v1_2 != 0) {
            allocObject(temp_v1_2 * 0xC);
            D_802887C0 = unset_v0;
            var_s5 = 1;
            if (unset_v0 != 0) {
                var_s4 = 0;
                if (D_802887C4 != 0) {
                    var_s3 = 0;
loop_16:
                    strcpy(&sp10, var_s2 + 8);
                    func_8022FB70(&sp10);
                    var_s0 = 0;
loop_17:
                    temp_s1 = (var_s0 * 0x10) + D_80262E64;
                    var_v0 = var_s0 < 0x1AU;
                    if (strcasecmp((u8 *) &sp10, temp_s1) != 0) {
                        var_s0 += 1;
                        if (var_s0 >= 0x1AU) {
                            var_v0 = var_s0 < 0x1AU;
                        } else {
                            goto loop_17;
                        }
                    }
                    if ((var_v0 != 0) && (M2C_FIELD(temp_s1, u16 *, 0xE) == M2C_FIELD(var_s2, s32 *, 0x14))) {
                        temp_v1_3 = var_s3 + D_802887C0;
                        M2C_FIELD(temp_v1_3, u8 **, 0) = temp_s1;
                        M2C_FIELD(temp_v1_3, s32 **, 4) = (void *) (var_s2 + 0x18);
                        temp_fv1 = M2C_FIELD(var_s2, f32 *, 4);
                        if (temp_fv1 >= 2.1474836e9f) {
                            var_v1 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
                        } else {
                            var_v1 = (s32) temp_fv1;
                        }
                        var_s5 += var_v1;
                        temp_v0 = var_s3 + D_802887C0;
                        M2C_FIELD(temp_v0, s16 *, 8) = var_s5;
                        var_s4 += 1;
                        M2C_FIELD(temp_v0, u16 *, 0xA) = (u16) M2C_FIELD(temp_s1, u16 *, 0xC);
                        var_s3 += 0xC;
                        var_s2 += (M2C_FIELD(var_s2, s32 *, 0x14) * 4) + 0x18;
                        if (var_s4 >= (u16) D_802887C4) {
                            goto block_28;
                        }
                        goto loop_16;
                    }
                    goto block_29;
                }
block_28:
                return 1;
            }
        }
    }
block_29:
    restoreHeapMark(unset_v0);
    func_801EF774((u32) temp_fp);
    D_802887C0 = 0;
    D_802887BC = 0;
    D_802887C4 = 0;
    D_802887C6 = 0;
    return 0;
}
