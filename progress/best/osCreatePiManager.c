/* Partial candidate from function #382252089738 in project #89; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32 *, M2C_UNK *, s32); /* extern */
s32 func_80246F90();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, s32);                /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
s32 func_80249CE0(M2C_UNK);                         /* extern */
M2C_UNK func_80247760();                            /* extern */
extern s32 D_80265D70;
extern M2C_UNK *D_80265D74;
extern M2C_UNK *D_80265D78;
extern M2C_UNK *D_80265D7C;
extern M2C_UNK *D_80265D80;
extern M2C_UNK *D_80265D84;
extern M2C_UNK *D_80265D88;
extern s32 D_80265DA0;
extern M2C_UNK D_802A3A90;
extern M2C_UNK D_802A4C40;
extern M2C_UNK D_802A4C58;
extern M2C_UNK D_802B4C68;
extern M2C_UNK func_8024EC50;
extern M2C_UNK __osEPiRawStartDma;
extern M2C_UNK __osDevMgrMain;

void osCreatePiManager(s32 arg0, M2C_UNK *arg1, M2C_UNK *arg2, M2C_UNK arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;

    if (D_80265D70 == 0) {
        osCreateMesgQueue(arg1, arg2, arg3);
        osCreateMesgQueue(&D_802A4C40, &D_802A4C58, 1);
        if (D_80265DA0 == 0) {
            func_80247760();
        }
        osSetEventMesg(8, &D_802A4C40, 0x22222222);
        var_s2 = -1;
        temp_v0 = func_80249CE0(0);
        if (temp_v0 < arg0) {
            var_s2 = temp_v0;
            osSetThreadPri(0, arg0);
        }
        temp_v0_2 = func_80246F90();
        D_80265D70 = 1;
        D_80265D80 = &D_802B4C68;
        D_80265D84 = &func_8024EC50;
        D_80265D88 = &__osEPiRawStartDma;
        D_80265D74 = &D_802A3A90;
        D_80265D78 = arg1;
        D_80265D7C = &D_802A4C40;
        osCreateThread(&D_802A3A90, 0, &__osDevMgrMain, &D_80265D70, &D_802A4C40, arg0);
        osStartThread(&D_802A3A90);
        __osRestoreInt(temp_v0_2);
        if (var_s2 != -1) {
            osSetThreadPri(0, var_s2);
        }
    }
}
