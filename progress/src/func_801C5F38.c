typedef struct { s32 w[27]; } Block;

typedef struct {
    f32 m[27];
    f32 pos[3];
} Anchor;

typedef struct {
    u8 pad0[0x24];
    f32 x;
    f32 pad28;
    f32 z;
    u8 pad30[0x70];
    s32 viewport;
} Body;

typedef struct {
    s32 flags;
    u8 pad4[0x4C];
    Body *body;
    u8 pad54[0x110];
    s32 state;
    u8 pad168[0x1C8];
} Slot;

typedef struct { f32 *pos; } TrackRef;
typedef struct { u8 pad0[0xE0]; f32 *pos; } Track;
typedef struct {
    u8 pad0[0x9C];
    Track *track;
    u8 padA0[0x60];
    Body *body;
} MarkFx;

void drawHudSprite(s32 *, f32, f32, f32, s32, f32);
void *vec2Normalize(void *);
s32 applyNodeCombineOp(s32, void *, void *);
extern s32 gCourseModelsFallback;
extern s32 sSessionMode;
extern s32 *D_80277AD4;
extern s32 *D_80277AD8;
extern s32 *D_80277ADC;
extern s32 *D_80277AE0;
extern s32 *D_80277AE4;
extern s32 *D_80277AE8;
extern MarkFx *D_802A8670[];
extern Anchor *gMatrixStackSrc;
extern s32 activeMeterSlot;
extern s32 gViewportCount;
extern u32 D_802AB12C;
extern u32 gActiveEffectSlotCount;
extern u32 gSineIndex;
extern u8 D_802BA920[];
extern Slot *activeEffectSlots[];
extern Slot effectSlots[];

void func_801C5F38(void) {
    Block saved;
    f32 dirs[4];
    f32 delta[2];
    Slot *slot;
    Slot *own;
    MarkFx *fx;
    f32 dot;
    f32 side;
    f32 distSq;
    f32 alpha;
    f32 dx;
    f32 dz;
    u32 i;
    s32 x;
    s32 y;

    if (gCourseModelsFallback != 0 && sSessionMode != 0) {
        saved = *(Block *) gMatrixStackSrc;
        applyNodeCombineOp((s32) gMatrixStackSrc, D_802BA920, &saved);
        dirs[0] = gMatrixStackSrc->m[18];
        dirs[1] = gMatrixStackSrc->m[20];
        dirs[2] = gMatrixStackSrc->m[12];
        dirs[3] = gMatrixStackSrc->m[14];
        own = &effectSlots[activeMeterSlot];
        for (i = 0; i < gActiveEffectSlotCount; i++) {
            slot = activeEffectSlots[i];
            if (!(slot->flags & 2) && slot->body->viewport == gViewportCount) {
                delta[0] = slot->body->x - gMatrixStackSrc->pos[0];
                delta[1] = slot->body->z - gMatrixStackSrc->pos[2];
                vec2Normalize(delta);
                dot = dirs[0] * delta[0] + dirs[1] * delta[1];
                if (!(dot > 0.67f)) {
                    dx = own->body->x - slot->body->x;
                    distSq = dx * dx;
                    dx = own->body->z - slot->body->z;
                    distSq += dx * dx;
                    if (!(distSq > 700000.0f)) {
                        distSq *= 0.0000014285714f;
 alpha = 2.75f - distSq * 1.585f;
                        dx = dirs[2] * delta[0] + dirs[3] * delta[1];
                        if (!(slot->state & 0x1000) || (gSineIndex & 7) >= 4) {
                            alpha /= 2.75f;
                            if (alpha > 1.0f) {
                                alpha = 1.0f;
                            }
                            if (alpha >= 0.5f) {
                                if (dot > 0.0f) {
                                    if (dx < 0.0f) {
                                        y = 204.0f - dot * 32.0f;
y = y - alpha * 8.0f;
drawHudSprite(D_80277AD8, 16.0f, y, 0.0f, 0, alpha);
                                    } else {
                                        x = 301.0f - alpha * 29.0f;
y = 204.0f - dot * 32.0f;
y = y - alpha * 8.0f;
drawHudSprite(D_80277ADC, x, y, 0.0f, 0, alpha);
                                    }
                                } else {
                                    x = dx * 120.0f + 160.0f;
x = x - alpha * 8.0f;
y = 225.0f - alpha * 29.0f;
drawHudSprite(D_80277AD4, x, y, 0.0f, 0, alpha);
                                }
                            }
                        }
                    }
                }
            }
        }
        for (i = 0; i < D_802AB12C; i++) {
            if (D_802A8670[i]->body->viewport == gViewportCount) {
                delta[0] = D_802A8670[i]->track->pos[0] - gMatrixStackSrc->pos[0];
                delta[1] = D_802A8670[i]->track->pos[2] - gMatrixStackSrc->pos[2];
                vec2Normalize(delta);
                dot = dirs[0] * delta[0] + dirs[1] * delta[1];
                if (dot <= 0.67f) {
                    dx = own->body->x - D_802A8670[i]->track->pos[0];
                    distSq = dx * dx;
                    dx = own->body->z - D_802A8670[i]->track->pos[2];
                    distSq += dx * dx;
                    if (!(distSq > 700000.0f)) {
distSq *= 0.0000014285714f;
alpha = 2.75f - distSq * 1.585f;
dx = dirs[2] * delta[0] + dirs[3] * delta[1];
alpha /= 2.75f;
                        if (alpha > 1.0f) {
                            alpha = 1.0f;
                        }
                        if (alpha >= 0.5f) {
                            if (dot > 0.0f) {
                                if (dx < 0.0f) {
                                    y = 204.0f - dot * 32.0f;
y = y - alpha * 8.0f;
drawHudSprite(D_80277AE4, 16.0f, y, 0.0f, 0, alpha);
                                } else {
                                    x = 301.0f - alpha * 29.0f;
y = 204.0f - dot * 32.0f;
y = y - alpha * 8.0f;
drawHudSprite(D_80277AE8, x, y, 0.0f, 0, alpha);
                                }
                            } else {
                                x = dx * 120.0f + 160.0f;
x = x - alpha * 8.0f;
y = 225.0f - alpha * 29.0f;
drawHudSprite(D_80277AE0, x, y, 0.0f, 0, alpha);
                            }
                        }
                    }
                }
            }
        }
        *(Block *) gMatrixStackSrc = saved;
    }
}
