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

void getEventMask(s32 *, s32 *); /* matched callee */
s32 eventTypeToMask(s32);                             /* extern */
M2C_UNK setEventHandler(M2C_UNK *);                   /* extern */
s32 getEventHandler();                                /* extern */
M2C_UNK setEventMask(s32, s32);                    /* extern */
extern M2C_UNK eventHandler;

/* Enables or disables the event bits for eventType in the 64-bit event mask.
 * The first enable installs gEventHandler and replaces the mask. */
void setEventEnabled(s32 enable, s32 eventType) {
    s32 maskHi;
    s32 maskLo;
    s32 eventBits;
    s32 clearBits;
    s32 newHi;
    s32 newLo;

    if (eventType != 0) {
        getEventMask(&maskHi, &maskLo);
        eventBits = eventTypeToMask(eventType);
        if (enable == 0) {
            clearBits = ~eventBits;
            newHi = maskHi & clearBits;
            newLo = maskLo & clearBits;
            maskHi = newHi;
            maskLo = newLo;
            setEventMask(newHi, newLo);
            if ((maskHi == 0) && (maskLo == 0)) {
                setEventHandler(NULL);
            }
        } else {
            if (getEventHandler() == 0) {
                s32 orHi;
                s32 orLo;
                setEventHandler(&eventHandler);
                orHi = eventBits;
                orLo = orHi;
                setEventMask(orHi, orLo);
            } else {
                s32 orHi;
                s32 orLo;
                orHi = maskHi | eventBits;
                orLo = maskLo | eventBits;
                maskHi = orHi;
                maskLo = orLo;
                setEventMask(orHi, orLo);
            }
        }
    }
}
