#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
f32 getCourseBaseParam(s32, u32);
f32 func_80208898(s32, u32, u32);
typedef struct { s32 f0; u8 pad[52]; } Slot_8025EB28;
extern Slot_8025EB28 D_8025EB28[];
extern s32 boundsLinkingEnabled;
extern s32 gEffectSlotDefault;
extern f32 D_802B2824;
extern f32 D_802B4668;
extern f32 D_802B4890;
extern s32 D_802C7F80;
extern s32 gCourseIndex;

/* Selects the course and derives its per-course parameters: a base value, five
   values in D_802B4668 (one per index), and the bounds-linking flag from the
   course table entry. The level is clamped to 99. */
void initCourseParams(s32 courseIndex, u32 level) {
    s32 courseFlag;
    u32 i;
    u32 clampedLevel;

    clampedLevel = level;
    if (clampedLevel >= 0x64U) {
        clampedLevel = 0x63;
    }
    gCourseIndex = courseIndex;
    D_802B2824 = getCourseBaseParam(courseIndex, clampedLevel);
    i = 0;
    do {
        *(&D_802B4668 + i) = func_80208898(courseIndex, clampedLevel, i);
        i += 1;
    } while (i < 5U);
    courseFlag = D_8025EB28[gCourseIndex].f0;
    gEffectSlotDefault = 0;
    D_802B4890 = D_802B2824;
    D_802C7F80 = courseFlag;
    boundsLinkingEnabled = courseFlag != 1;
}
