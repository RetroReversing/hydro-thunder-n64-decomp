#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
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

void initEffectObject(void *); /* matched callee */
void loadEffectTrack(void *, s32, s32); /* matched callee */
void copyEffectVec4(void *, void *); /* matched callee */
void addObjectToList(s32, s32); /* matched callee */
s32 setMatrixFromAngles(void *, s32, s32, s32); /* extern */
s32 initEffectInstance(int, s32, void *, void *, void *, s32, s32, s32); /* extern */
s32 setEffectActive(void *, s32);             /* extern */
s32 initEffectEmitter(void *);                      /* extern */
extern s32 D_80256CC0;
extern s32 D_80256CF4;
extern s32 D_80256D28;
extern s32 D_80256D5C;

typedef struct {
    char pad0[0x6];
    s16 m6;
    void *m8;
    char padC[0x10];
    s32 m1C;
    char pad20[0x10];
    f32 m30;
    char pad34[0x8];
    f32 m3C;
    char pad40[0x10];
    void *m50;
    void *m54;
    char pad58[0xE4];
    s32 m13C;
    char pad140[0xC];
    s32 m14C;
    char pad150[0x38];
    void *m188;
} Rec_func_8022A710_arg2;
typedef struct {
    s32 m0;
    char pad4[0xC];
    void *m10;
    s32 m14;
    char pad18[0x90];
    s32 mA8;
    s32 mAC;
} Rec_func_8022A710_arg3;
typedef struct {
    char pad0[0xD0];
    f32 mD0;
} Rec_func_8022A710_temp_v1;

/* Initializes an effect of the given type: clears its object and emitter, fills per-type callbacks and parameters from the type tables, starts the instance, and returns the settings value it replaced. */ f32 initTypedEffect(s32 effectType, s32 param, void *effect, void *emitter, s32 level) {
    f32 prevValue;
    s32 typeIndex;
    void *settings;

    initEffectObject(effect);
    (((Rec_func_8022A710_arg2 *) effect)->m1C) = 0;
    (((Rec_func_8022A710_arg2 *) effect)->m6) = effectType;
    (((Rec_func_8022A710_arg2 *) effect)->m30) = 1.0f;
    (((Rec_func_8022A710_arg2 *) effect)->m3C) = 1.0f;
    initEffectEmitter(emitter);
    typeIndex = effectType;
    (((Rec_func_8022A710_arg3 *) emitter)->m10) = effect;
    (((Rec_func_8022A710_arg3 *) emitter)->m0) = (s32) ((((Rec_func_8022A710_arg3 *) emitter)->m0) | 0xC04);
    (((Rec_func_8022A710_arg2 *) effect)->m50) = emitter;
    (((Rec_func_8022A710_arg3 *) emitter)->mA8) = (s32) *(&D_80256D28 + typeIndex);
    (((Rec_func_8022A710_arg3 *) emitter)->mAC) = (s32) *(&D_80256D5C + typeIndex);
    loadEffectTrack(effect, 0, 0);
    setMatrixFromAngles(emitter + 0x24, (((Rec_func_8022A710_arg2 *) effect)->m14C), 0, 0);
    (((Rec_func_8022A710_arg2 *) effect)->m8) = (void *) (emitter + 0x48);
    ((void (*)()) *(&D_80256CF4 + typeIndex))(param, 0, effect, 0);
    copyEffectVec4(emitter, (((Rec_func_8022A710_arg2 *) effect)->m54));
    addObjectToList((s32) emitter, 0);
    (((Rec_func_8022A710_arg3 *) emitter)->m14) = level;
    initEffectInstance(effectType, *(&D_80256CC0 + typeIndex), effect + 0xE4, (((Rec_func_8022A710_arg2 *) effect)->m54) + 0x2C, emitter, 1, 1, 3);
    settings = (((Rec_func_8022A710_arg2 *) effect)->m188);
    (((Rec_func_8022A710_arg2 *) effect)->m13C) = (s32) ((((Rec_func_8022A710_arg2 *) effect)->m13C) | 0x20F);
    prevValue = (((Rec_func_8022A710_temp_v1 *) settings)->mD0);
    if (effectType != 2) {
        (((Rec_func_8022A710_temp_v1 *) settings)->mD0) = 300.0f;
    } else {
        (((Rec_func_8022A710_temp_v1 *) settings)->mD0) = 200.0f;
    }
    setEffectActive(effect, 1);
    return prevValue;
}

