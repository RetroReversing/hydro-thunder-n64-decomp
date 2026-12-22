#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* Advances a trigger's meter for one object (ownerObj may be NULL) until it reaches 18.0, once per
 * bit: the first hit sets the owner's bit, plays the feedback sound, and marks the owner with
 * 0x10 for this index. Case 0 advances by 4.5 and case 1 by 9.0. */
typedef s32 M2C_UNK;
M2C_UNK startSoundEffect(s32, s32, s32, s32, s32);
void recordTriggerFire(void);
void setRaceStatusFlags(s32, s32);
extern s32 D_8027E300;

void updateTriggerMeter(void *ownerObj, void *obj) {
    void *state;
    void *ownerState;
    void *meter;
    s32 bit;
    s32 fired;
    s32 audible;
    s32 kind;
    f32 value;
    f32 next;

    state = *(void **)((s8 *)obj + 0x10);
    fired = 0;
    if ((*(s32 *)state & 1) || (D_8027E300 != 0)) {
        meter = (s8 *)state + 0x18;
        bit = 1 << *(u16 *)((s8 *)state + 4);
        if (ownerObj == NULL) {
            ownerState = NULL;
            kind = 0;
        } else {
            ownerState = *(void **)((s8 *)ownerObj + 0x10);
            if (*(s32 *)((s8 *)ownerState + 4) & bit) {
                return;
            }
            kind = *(u16 *)((s8 *)ownerState + 2);
        }
        audible = *(s32 *)state & 2;
        switch (kind)
        {
          case 1:
            value = *(f32 *)((s8 *)meter + 4);
            if (value < 18.0f) {
                next = value + 9.0f;
                *(f32 *)((s8 *)meter + 4) = next;
                if (next >= 18.0f) {
                    *(f32 *)((s8 *)meter + 4) = 18.0f;
                }
                if (ownerState != NULL) {
                    *(s32 *)((s8 *)ownerState + 4) |= bit;
                }
                if (audible != 0) {
                    startSoundEffect(0x11, 0xFF, 0x7F, 8, 0x64);
                    setRaceStatusFlags(1, 0x4000);
                    recordTriggerFire();
                }
                fired = 1;
            }
            break;

          case 0:
            value = *(f32 *)((s8 *)meter + 4);
            if (value < 18.0f) {
                next = value + 4.5f;
                *(f32 *)((s8 *)meter + 4) = next;
                if (next >= 18.0f) {
                    *(f32 *)((s8 *)meter + 4) = 18.0f;
                }
                if (ownerState != NULL) {
                    *(s32 *)((s8 *)ownerState + 4) |= bit;
                }
                if (audible != 0) {
                    startSoundEffect(0x11, 0xFF, 0x7F, 8, 0x64);
                    setRaceStatusFlags(1, 0x2000);
                    recordTriggerFire();
                }
                fired = 1;
            }
            break;
        }
        if ((fired != 0) && (ownerState != NULL) && (audible != 0)) {
            *(u16 *)ownerState |= (u16) (0x10 << *(u16 *)((s8 *)state + 4));
            *(s32 *)ownerObj |= 0x4000;
        }
    }
}
