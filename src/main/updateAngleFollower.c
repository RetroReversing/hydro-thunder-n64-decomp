#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 func_801C6ED0(void *, void *);
s32 func_801C71B4(void *, void *);
s32 lerpAngle16(u16, s32, float);

/* Per-frame update for a follower object: when its state (0x10) has at least two
   entries and its mode (0x58) is 0 or 1, refreshes the two helpers and sets the
   child's angle (0x20) to a smoothed step toward the scaled input at 0x38. */
void updateAngleFollower(void *follower) {
    void *state;
    void *child;
    s16 mode;
    f32 scaled;
    u32 target;

    state = *(void **)((u8 *)follower + 0x10);
    child = *(void **)((u8 *)state + 0x5C);
    if (*(u16 *)((u8 *)state + 0x5A) >= 2) {
        mode = *(s16 *)((u8 *)state + 0x58);
        if (mode >= 0) {
            if (mode < 2) {
                func_801C6ED0(child, state);
                func_801C71B4(child, state);
                scaled = *(f32 *)((u8 *)state + 0x38) * -10012.292f;
                target = (u32) scaled;
                *(s32 *)((u8 *)child + 0x20) = lerpAngle16(*(u16 *)((u8 *)child + 0x22), target & 0xFFFF, 0.15f) & 0xFFFF;
            }
        }
    }
}
