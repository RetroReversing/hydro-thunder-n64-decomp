#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002FFB0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioVoiceStepTimer in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 audioVoiceIsActive(u8);
s32 randomU16Next();

/* Counts down a voice's step timer (voice+0x68). On reload the period comes from the event (randomised when bit 0 of its flags is set).
 * When the timer runs out the voice may be silenced, otherwise its event pointer is advanced to the next event. */
s32 audioVoiceStepTimer(u8 *voice, u8 *event) {
    u16 timer;
    u16 reloaded;
    u16 decremented;

    timer = *(u16 *)(voice + 0x68);
    if (timer == 0) {
        if (*(u16 *)event & 1) {
            *(u16 *)(voice + 0x68) = (u16) ((u32) (randomU16Next() & 0xFFFF) % (u16) *(u16 *)(event + 4));
        } else {
            *(u16 *)(voice + 0x68) = (u16) *(u16 *)(event + 4);
        }
        reloaded = *(u16 *)(voice + 0x68);
        if ((reloaded & 0xFFFF) != 0xFFFF) {
            *(u16 *)(voice + 0x68) = (u16) (reloaded + 1);
            goto countDown;
        }
        goto advanceEvent;
    }
    if (timer != 0xFFFF) {
countDown:
        decremented = *(u16 *)(voice + 0x68) - 1;
        *(u16 *)(voice + 0x68) = decremented;
        if (decremented & 0xFFFF) {
            goto advanceEvent;
        }
    } else {
advanceEvent:
        if (((*(u32 *)event >> 8) & 1) && ((*(s32 *)(voice + 0x24) & 0x40000008) == 8)) {
            *(u16 *)(voice + 0x68) = 0U;
            return 0;
        }
        if ((*(u8 *)event & 1) && !(*(s32 *)(voice + 0x24) & 0x20)) {
            if (!(audioVoiceIsActive(*(u8 *)(voice + 0x63)) & 0xFF)) {
                *(u16 *)(voice + 0x68) = 0U;
                return 0;
            }
        }
        *(s32 *)(voice + 4) = (s32) (*(s32 *)(voice + 0) + (*(u16 *)(event + 6) * 8));
    }
    return 0;
}
