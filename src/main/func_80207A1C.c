#include "common.h"

extern s32 sTrackStart;
extern s32 sTrackLength;
extern u32 sTrackLimit;
extern u32 sSegmentEnd;

s32 func_80207A1C(void) {
    if (sTrackLimit != 0) {
        if (sTrackLimit >= sSegmentEnd) {
            return sSegmentEnd - sTrackStart;
        }
        return sTrackLength + (sSegmentEnd - sTrackLimit);
    }
    return sSegmentEnd - sTrackStart;
}
