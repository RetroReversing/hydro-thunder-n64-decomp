#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void clearContactPendingState(void *); /* matched callee */
extern s32 gSineIndex;

typedef struct {
    char pad0[0x74];
    s32 m74;
    char pad78[0x8];
    s32 m80;
    char pad84[0x18];
    void *m9C;
    char padA0[0x20];
    s32 mC0;
    char padC4[0x74];
    s32 m138;
    s32 m13C;
} Rec_func_801FC0E4_arg0;

/* Switches a hull to state 2 when it is not already there, storing value and a sine-phase timer and resetting its motion; if already in state 2 and refresh is set, it only flags the hull. */ void enterHullStateTwo(void *hull, s32 value, s32 refresh) {
    s32 *hullFlags;

    if ((((Rec_func_801FC0E4_arg0 *) hull)->m74) != 2) {
        (((Rec_func_801FC0E4_arg0 *) hull)->m74) = 2;
        (((Rec_func_801FC0E4_arg0 *) hull)->m138) = value;
        (((Rec_func_801FC0E4_arg0 *) hull)->mC0) = (s32) ((((Rec_func_801FC0E4_arg0 *) hull)->mC0) | 2);
        (((Rec_func_801FC0E4_arg0 *) hull)->m13C) = (s32) (gSineIndex + 0xF);
        clearContactPendingState(hull);
        hullFlags = (((Rec_func_801FC0E4_arg0 *) hull)->m9C);
        *hullFlags |= 8;
        return;
    }
    if (refresh != 0) {
        (((Rec_func_801FC0E4_arg0 *) hull)->m80) = (s32) ((((Rec_func_801FC0E4_arg0 *) hull)->m80) | 0x2000);
    }
}

