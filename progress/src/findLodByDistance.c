typedef struct Lod { u8 pad[0xA4]; f32 distSq; struct Lod *next; } Lod;
typedef struct Mtx { u8 pad[0x54]; f32 x, y, z; } Mtx;
extern Mtx *matrixStackTop;
Lod *findLodByDistance(Lod *lod, s32 *level) {
    s32 i = 0;
    Lod *next = lod->next;
    Lod *cur;
    f32 mtx[4][4];
    if (next != NULL) {
        f32 x, y, z, d;
        x = matrixStackTop->x;
        x *= x;
        y = matrixStackTop->y;
        y *= y;
        z = matrixStackTop->z;
        z *= z;
        d = x + y + z;
        cur = next;
        while (cur != NULL && cur->distSq < d) {
            lod = cur;
            cur = lod->next;
            i++;
        }
    }
    if (level != NULL) *level = i;
    return lod;
}
