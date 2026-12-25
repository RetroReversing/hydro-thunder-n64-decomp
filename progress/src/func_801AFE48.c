extern char D_802C4E00[];
extern char D_802C4D6C[];
extern char effectSlots[];
extern s32 activeMeterSlot;
extern u32 gTrackPointCount;
extern char *gTrackPoints;

s32 findBoundsNodeAt(s32 *, f32 *, s32);
void func_801FF658(s32, f32 *, char *, s32);
void updateTrackSample(s32, f32 *, char *);
void *vec2Normalize(void *);

void func_801AFE48(u32 arg0) {
    f32 pos[2];
    f32 target[2];
    f32 dir[2];
    f32 side[2];
    s32 node;
    char *p;
    char *q;

    if (arg0 < 4) {
        p = *(char **) (*(char **) (D_802C4E00 + activeMeterSlot * 0x330) + 0xE0);
        pos[0] = *(f32 *) (p + 0x0);
        pos[1] = *(f32 *) (p + 0x8);
        dir[0] = *(f32 *) (p + 0x24);
        dir[1] = *(f32 *) (p + 0x2C);
        vec2Normalize(dir);
        side[0] = dir[1];
        side[1] = -dir[0];
        target[0] = dir[0] * 80.0f + pos[0] + -dir[1] * 70.0f + side[0] * 45.0f * (f32) arg0;
        target[1] = dir[1] * 80.0f + pos[1] + dir[0] * 70.0f + side[1] * 45.0f * (f32) arg0;
    } else if (arg0 - 4 < gTrackPointCount) {
        q = gTrackPoints + (arg0 * 0x14 - 0x50);
        target[0] = *(f32 *) (q + 0x4);
        target[1] = *(f32 *) (q + 0xC);
    } else {
        return;
    }
    if (*(s32 *) (D_802C4D6C + activeMeterSlot * 0x330) != 0) {
        if (findBoundsNodeAt(&node, target, *(s32 *) (D_802C4D6C + activeMeterSlot * 0x330)) != 0) {
            func_801FF658(node, target, effectSlots + arg0 * 0x330, 0);
            updateTrackSample(node, target, effectSlots + 0xE4 + arg0 * 0x330);
        }
    }
}
