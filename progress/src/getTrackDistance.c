extern s32 sTrackStart;
extern s32 sTrackLength;
extern u32 sPoolObject;
extern u32 sSegmentEnd;

/* Returns the distance travelled along the track: sSegmentEnd minus sTrackStart, or, once sSegmentEnd has passed the sPoolObject wrap point, sTrackLength plus the distance past sPoolObject. */ s32 getTrackDistance(void) {
    if (sPoolObject != 0) {
        if (sPoolObject >= sSegmentEnd) {
            return sSegmentEnd - sTrackStart;
        }
        return sTrackLength + (sSegmentEnd - sPoolObject);
    }
    return sSegmentEnd - sTrackStart;
}
