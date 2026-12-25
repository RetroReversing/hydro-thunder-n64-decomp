typedef struct { char pad0[0x21C]; f32 turn; } HitTuning;
typedef struct { char pad0[0x74]; s32 state; char pad78[8]; s32 flags; char pad84[0x20]; HitTuning *tuning; char padA8[0x80]; f32 scale; char pad12C[0xC]; s32 timer; } HitCraft;
typedef struct { char pad0[0x88]; f32 dir[3]; } HitFrame;
typedef struct { s32 m0; u8 *vehicle; s32 m8; s32 kind; HitCraft *craft; HitFrame *frame; char pad18[0x20]; f32 dt; } HitRec;

void func_801F9F60(void *, f32);
void func_801FC16C(void *, s32);
void maybeSpawnContactEffect(u8 *, f32, s32, s32, s32);
void *rotateVec2ByAngle(void *, s32);
void updateBoostTimer(void *, f32, s32, u32);
f32 *vec3Negate(f32 *, f32 *);
void *vec3ScaleInPlace(void *, f32);
void func_801C46A0(s32, u32, f32, s32);
void func_801FCAB4(s32, s32, f32 *, s32, s32, void *);
s32 func_801FD3C4(s32);
extern u8 D_8025AF00[];
extern HitRec D_8027E160;
extern s32 D_8027E164;
extern s32 D_8027E168;
extern s32 D_8027E16C;
extern HitCraft *D_8027E170;
extern HitRec *pairRecA;
extern s32 pairRecB;
extern s32 D_8027E1F4;
extern f32 D_8027E200;
extern f32 gHullScale;

/* Applies one vehicle hit: trims the craft's scale and turns its heading away from the contact normal for hit codes 1 to 4, then plays the contact effect and boost timer. Returns 1 when the hit was absorbed and 0 otherwise; hit code 0x63 is silent. */
s32 applyVehicleHit(s32 hitId, f32 *normal, s32 hitParam, u32 severity) {
    f32 vec[2];
    f32 side[2];
    f32 neg[4];
    f32 limit;
    f32 turn;
    f32 blend;

    func_801FCAB4(hitId, 0, normal, 0, hitParam, D_8025AF00);
    pairRecA = &D_8027E160;
    pairRecB = 0;
    if (D_8027E170->state == 2 && D_8027E170->timer == 0 && severity - 0x14 < 0xA) {
        return 0;
    }
    func_801FC16C(pairRecA->craft, 1);
    if (severity == 1 || severity == 2 || severity == 3 || severity == 4) {
        switch (severity) {
        case 1:
            limit = 0.75f;
            break;
        case 2:
            limit = 0.5f;
            break;
        case 3:
            limit = 0.25f;
            break;
        case 4:
            limit = 0.0f;
            break;
        }
        if (limit < pairRecA->craft->scale) {
            pairRecA->craft->scale -= 2.0f * gHullScale;
            if (pairRecA->craft->scale < limit) {
                pairRecA->craft->scale = limit;
            }
        }
        if (!(pairRecA->craft->flags & 4)) {
            vec3ScaleInPlace(pairRecA->frame->dir, 1.03f);
        }
        turn = pairRecA->craft->tuning->turn;
        if (pairRecA->kind == 1 && turn != 0.0f) {
            side[0] = normal[2];
            side[1] = -normal[0];
            vec[0] = pairRecA->frame->dir[0];
            vec[1] = pairRecA->frame->dir[2];
            if (side[0] * vec[0] + side[1] * vec[1] >= 0.0f) {
                rotateVec2ByAngle(vec, (s32) (turn * -500.0f));
                if (side[0] * vec[0] + side[1] * vec[1] >= 0.0f) {
                    pairRecA->frame->dir[0] = vec[0];
                    pairRecA->frame->dir[2] = vec[1];
                }
            } else {
                rotateVec2ByAngle(vec, (s32) (turn * 500.0f));
                if (side[0] * vec[0] + side[1] * vec[1] < 0.0f) {
                    pairRecA->frame->dir[0] = vec[0];
                    pairRecA->frame->dir[2] = vec[1];
                }
            }
        }
    } else {
        pairRecA->craft->scale = 1.0f;
    }
    if (severity != 0x63) {
        if (D_8027E168 == 5) {
            if (D_8027E16C == 1) {
                if (D_8027E200 < 0.4f) {
                    blend = D_8027E200 * 2.5f;
                    func_801C46A0(D_8027E164, severity, blend + (1.0f - blend) * 0.5f, 1);
                } else {
                    blend = (D_8027E200 - 0.4f) * 1.6666666f;
                    if (severity - 0x14 >= 0xA) {
                        func_801C46A0(D_8027E164, severity, blend + (1.0f - blend) * 0.5f, 0);
                    } else {
                        func_801C46A0(D_8027E164, severity, 1.0f, 0);
                    }
                }
            }
        }
    }
    vec3Negate(neg, normal);
    maybeSpawnContactEffect(pairRecA->vehicle, D_8027E200, D_8027E1F4, (s32) neg, severity);
    if (func_801FD3C4(severity) == 0) {
        if (severity != 0x63) {
            updateBoostTimer(pairRecA->craft, pairRecA->dt, 1, 1);
            func_801F9F60(pairRecA, 1.0f);
        }
        return 1;
    }
    if (severity != 0x63) {
        updateBoostTimer(pairRecA->craft, pairRecA->dt, 1, 2);
        func_801F9F60(pairRecA, 3.0f);
    }
    return 0;
}
