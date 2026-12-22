#include "decompdecomp_sync_b090e7a92d01cad38eaa.h"
#line 1 "func.c"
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

M2C_UNK loadRacerModels();                            /* extern */
M2C_UNK loadRaceModelTable();                            /* extern */
s32 getPoolMark();                                /* extern */
M2C_UNK setupPackedEntry(s32);                         /* extern */
s32 loadModelTable(M2C_UNK *, M2C_UNK);              /* extern */
s32 findNamedEntry(M2C_UNK *);                       /* extern */
extern M2C_UNK hudModelTable;
extern s32 gHudEnabled;
extern s32 hudTextureHandle;

/* Loads HUD assets when loadModelTable on the HUD table returns -1, else disables the HUD and restores the saved state. */ /* Loads the HUD model table and, if that succeeds, the racer models and HUD textures and enables the HUD; otherwise disables it and restores the saved state. */ void loadHudAssets(void) {
    s32 savedState;

    savedState = getPoolMark();
    gHudEnabled = 0;
    if (loadModelTable(&hudModelTable, 0) == -1) {
        loadRacerModels();
        loadRaceModelTable();
        hudTextureHandle = findNamedEntry("THWHUD_PL22\0THWHUD_BL21");
        gHudEnabled = 1;
        return;
    }
    gHudEnabled = 0;
    setupPackedEntry(savedState);
}

