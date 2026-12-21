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

void func_801D86DC(s32); /* matched callee */
void func_801EAFB0(void); /* matched callee */
M2C_UNK prepareViewportObjects();                            /* extern */
M2C_UNK func_801BE1B4();                            /* extern */
M2C_UNK func_801C5F38();                            /* extern */
M2C_UNK updateCameraMode();                            /* extern */
M2C_UNK resetCamera();                            /* extern */
M2C_UNK getLocalCameraParams(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK updateEmitterPosition(s32);                         /* extern */
M2C_UNK hudDrawFrame();                            /* extern */
M2C_UNK drawHudByState(s32);                         /* extern */
M2C_UNK func_801E6464(M2C_UNK);                     /* extern */
M2C_UNK updateActiveSlotEntries();                            /* extern */
M2C_UNK func_8020418C(M2C_UNK, s32);                /* extern */
M2C_UNK emitSetScissor(void **, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_80210068(void **);                     /* extern */
M2C_UNK func_8021E6CC(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
extern s32 D_8025DEE0;
extern s32 gMenuResult;
extern M2C_UNK D_8025F628;
extern s32 D_8027E340;
extern s32 gScreenWidth;
extern s32 D_802B0868;
extern f32 gHudScaleY;
extern s32 sEffectTrackCell;
extern s32 gScreenHeight;
extern void *gSubDlCursor;
extern s32 D_802CA278;
extern s32 gCourseIndex;

typedef struct {
    s32 m0;
    void *m4;
} Rec_func_80203A10_temp_a0;

void func_80203A10(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    M2C_UNK sp18;
    M2C_UNK sp20;
    s32 temp_fv0;
    void *temp_a0;

    D_8025DEE0 = arg0;
    func_801E6464(1);
    if (D_8027E340 != 0) {
        getLocalCameraParams(&sp18, 0, &sp20);
        resetCamera();
    } else {
        func_801D86DC((s32) &sp18);
        updateCameraMode();
    }
    func_8020418C(arg2, arg3);
    func_801EAFB0();
    func_8021E6CC(sEffectTrackCell, 0, 1, arg0);
    updateActiveSlotEntries();
    if (gCourseIndex != 5) {
        if (gCourseIndex != 0xB) {

        } else {
            prepareViewportObjects();
        }
    } else {
        func_801BE1B4();
    }
    emitSetScissor(&gSubDlCursor, 0xC, 0xC, gScreenWidth - 0xC, gScreenHeight - 0xC);
    temp_a0 = gSubDlCursor;
    gSubDlCursor = temp_a0 + 8;
    D_802CA278 = 0;
    (((Rec_func_80203A10_temp_a0 *) temp_a0)->m0) = 0xDC080008;
    (((Rec_func_80203A10_temp_a0 *) temp_a0)->m4) = &D_8025F628;
    temp_fv0 = (s32) -((f32) arg3 / gHudScaleY);
    D_802B0868 = temp_fv0;
    if (gMenuResult >= 3) {
        if (((arg0 == 1) | (arg0 == 3)) != 0) {
            D_802CA278 = 0x100;
        }
        if ((u32) (arg0 - 2) < 2U) {
            D_802B0868 = temp_fv0 + 0xF;
        }
    }
    if ((gMenuResult == 2) && (arg0 == 1)) {
        D_802B0868 += 0xF;
    }
    if (gMenuResult >= 2) {
        D_802B0868 += 0xF;
    }
    drawHudByState(arg0);
    updateEmitterPosition(arg0);
    func_80210068(&gSubDlCursor);
    if ((gMenuResult == 1) || (arg1 == 0)) {
        hudDrawFrame();
        func_80210068(&gSubDlCursor);
        if (gMenuResult < 2) {
            func_801C5F38();
        }
    }
}
