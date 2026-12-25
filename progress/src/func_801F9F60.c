typedef struct { Vec2f neg; char pad8[0x1C]; Vec2f pos; } Limits;
typedef struct { char pad0[0x14]; Limits lim; } Tuning;
typedef struct { char pad0[0xA0]; Tuning *tuning; char padA4[0x1C]; char latch[1]; } Node;
typedef struct { char pad0[0x54]; f32 mass; } Body;
typedef struct { char pad0[0x10]; Node *node; char pad14[4]; Body *body; f32 *frame; } Pair;
s32 isVec2Latched(void *);
s32 getLocalVehicle();
void latchVec2Once();
s32 getRotatedOffset(s32, f32 *, f32, f32 *);
f32 *scaleVec2InPlace(f32 *, f32, f32);
extern s32 D_8027E1F4;
extern f32 D_8027E200;

void func_801F9F60(Pair *arg0, f32 arg1) {
    f32 offset[3];
    f32 kick[2];
    Limits *lim;
    f32 scale;

    if (arg0->node == (Node *) getLocalVehicle() && !isVec2Latched((char *) arg0->node + 0xC0)) {
        getRotatedOffset((s32) offset, (f32 *) D_8027E1F4, 1.0f / arg0->body->mass, arg0->frame);
        lim = &arg0->node->tuning->lim;
        if (offset[0] < lim->neg.x) {
            offset[0] = lim->neg.x;
        } else if (lim->pos.x < offset[0]) {
            offset[0] = lim->pos.x;
        }
        if (offset[1] < lim->neg.y) {
            offset[1] = lim->neg.y;
        } else if (lim->pos.y < offset[1]) {
            offset[1] = lim->pos.y;
        }
        if (offset[0] >= 0.0f) {
            kick[0] = -offset[0] / lim->pos.x;
        } else {
            kick[0] = offset[0] / lim->neg.x;
        }
        if (offset[1] >= 0.0f) {
            kick[1] = -offset[1] / lim->pos.y;
        } else {
            kick[1] = offset[1] / lim->neg.y;
        }
        scale = D_8027E200 * arg1;
        scaleVec2InPlace(kick, scale * 10.0f, scale * 5.0f);
        latchVec2Once((char *) arg0->node + 0xC0, kick);
    }
}
