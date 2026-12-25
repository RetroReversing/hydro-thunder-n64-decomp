typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    s32 active;
    Vec3f pos;
    s32 m10;
    s32 m14;
    f32 m18;
    s32 m1C;
} Slot;

extern Slot gSlotTable[3];
extern s32 collisionModelHandle;
extern s32 gSineIndex;
void *copyVec3(f32 *dst, f32 *src);

Slot *func_801FDB2C(f32 *pos, s32 arg1) {
    Slot *slot;
    u32 i;

    if (collisionModelHandle != 0) {
        for (i = 0; i < 3; i++) {
            slot = gSlotTable + i;
            if (gSlotTable[i].active == 0) {
                slot->active = 1;
                copyVec3(&slot->pos.x, pos);
                slot->m10 = arg1;
                slot->m14 = 0;
                slot->m18 = 15.0f;
                slot->m1C = gSineIndex + 2;
                return slot;
            }
        }
    }
    return 0;
}
