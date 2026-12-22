#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern s32 sTrackStart;
extern s32 sTrackLength;
extern u32 sPoolObject;
extern u32 sSegmentEnd;

/* Returns the distance travelled along the track: sSegmentEnd minus sTrackStart, or, once sSegmentEnd has passed the sPoolObject wrap point, sTrackLength plus the distance past sPoolObject. */ s32 func_80207A1C(void) {
    if (sPoolObject != 0) {
        if (sPoolObject >= sSegmentEnd) {
            return sSegmentEnd - sTrackStart;
        }
        return sTrackLength + (sSegmentEnd - sPoolObject);
    }
    return sSegmentEnd - sTrackStart;
}

