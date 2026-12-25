s32 findLodByDistance(s32, s32);
void drawAllPartEntries(s32);

/* Finds the LOD level for a distance and draws every part entry at that level. */ void drawPartAtLod(s32 distance) {
    drawAllPartEntries(findLodByDistance(distance, 0));
}
