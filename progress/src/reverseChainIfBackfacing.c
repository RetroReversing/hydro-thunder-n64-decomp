typedef struct { f32 x, y, z; } XYZ;
typedef struct { f32 x, y; } XY;


extern XYZ chainVerts[];
extern u32 chainVertCount;

void reverseChainIfBackfacing(void) {
    XYZ tmp;
    XY dir;
    XY normal;
    XY point;
    u32 i;

    dir.x = chainVerts[1].x - chainVerts[0].x;
    dir.y = chainVerts[1].z - chainVerts[0].z;
    normal.x = -dir.y;
    normal.y = dir.x;
    point.x = chainVerts[0].x;
    point.y = chainVerts[0].z;
    if (normal.x * point.x + normal.y * point.y > 0.0f) {
        for (i = 0; i < chainVertCount / 2; i++) {
            tmp = chainVerts[i];
            chainVerts[i] = chainVerts[chainVertCount - i - 1];
            chainVerts[chainVertCount - i - 1] = tmp;
        }
    }
}
