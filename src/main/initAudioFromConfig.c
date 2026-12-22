#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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

s32 allocObject(s32, s32, s32, s32);
M2C_UNK initCellLinkPool();
M2C_UNK beginCellUpdate(M2C_UNK);
M2C_UNK func_8021F984();
M2C_UNK initHullObjectList();
M2C_UNK initAudioObjectList();
extern s32 D_802A8464;
extern s32 D_802A8730;
extern s32 *gTrackPoints;
extern s32 D_802A8740;
extern s32 gTrackPointCount;
extern s32 D_802B4378;
extern s32 D_802B437C;
extern s32 gLoadRecords;
extern s32 D_802B5AC0;
extern s32 D_802B5C7C;
extern s32 D_802B5C80;
extern s32 cellCount;
extern s32 *sAudioConfig;
extern s32 D_802BADC4;
extern s32 cellTable;
extern s32 D_802C9430;
extern s32 gLoadRecordCount;

typedef struct {
    char pad0[0x144];
    s32 m144;
    s32 m148;
    s32 m14C;
    s32 m150;
    s32 m154;
    s32 m158;
    char pad15C[0x18];
    s32 m174;
    s32 m178;
    s32 m17C;
    s32 m180;
    s32 m184;
} Rec_func_8021E3C0_arg0;

/* Copies the audio config record into the audio globals, allocates the voice pool (0xF8 bytes per voice), then runs the audio subsystem init steps in order. */ void initAudioFromConfig(s32 *config, M2C_UNK initArg) {
    s32 cfgWord14C;
    s32 cfgWord150;
    s32 cfgWord154;
    s32 voiceCount;
    s32 cfgWord148;
    s32 *configPtr;

    D_802B4378 = (s32) ((u8 *) config + 0x1C4);
    voiceCount = (((Rec_func_8021E3C0_arg0 *) config)->m144);
    cfgWord148 = (((Rec_func_8021E3C0_arg0 *) config)->m148);
    cfgWord14C = (((Rec_func_8021E3C0_arg0 *) config)->m14C);
    cfgWord150 = (((Rec_func_8021E3C0_arg0 *) config)->m150);
    cfgWord154 = (((Rec_func_8021E3C0_arg0 *) config)->m154);
    sAudioConfig = config;
    D_802A8464 = 0;
    cellCount = voiceCount;
    D_802B5C80 = cfgWord148;
    D_802B5AC0 = cfgWord14C;
    D_802B437C = cfgWord150;
    gLoadRecordCount = cfgWord154;
    D_802A8730 = (((Rec_func_8021E3C0_arg0 *) config)->m158);
    cellTable = (((Rec_func_8021E3C0_arg0 *) config)->m174);
    D_802C9430 = (((Rec_func_8021E3C0_arg0 *) config)->m178);
    D_802B5C7C = (((Rec_func_8021E3C0_arg0 *) config)->m17C);
    D_802BADC4 = (((Rec_func_8021E3C0_arg0 *) config)->m180);
    gLoadRecords = (((Rec_func_8021E3C0_arg0 *) config)->m184);
    D_802A8740 = allocObject(voiceCount * 0xF8, cfgWord14C, cfgWord150, cfgWord154);
    func_8021F984();
    configPtr = sAudioConfig;
    gTrackPointCount = *configPtr;
    gTrackPoints = (s32 *) ((u8 *) configPtr + 4);
    initCellLinkPool();
    initAudioObjectList();
    beginCellUpdate(initArg);
    initHullObjectList();
}

