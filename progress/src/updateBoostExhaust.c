typedef struct { f32 x, y, z; } EffVec3;
typedef struct {
    u8 pad0[0x44];
    s32 angle;
    u8 pad48[0xC];
    u8 timer[3];
    u8 pad57;
    s8 state[3];
    u8 pad5B;
    f32 glow[3];
    EffVec3 nozzle[3];
    u32 bursts;
    f32 flash;
} Exhaust;
typedef struct {
    u8 pad0[0x18];
    u32 flags;
    u8 pad1C[0x34];
    u8 *body;
    u8 pad54[0xE0];
    s32 boost;
    u8 pad138[0x48];
    u8 *owner;
} Craft;

f32 randomFloat01(void);
s32 stepRandomSeed(void);
void *initS32Pair(f32 *, f32, f32);
void *rotateVec2ByAngle(f32 *, s32);
void *setVec3(f32 *, f32, f32, f32);
s32 localToWorldPoint(f32 *, EffVec3 *, u8 *);
void noOpEffectSpawnHook(f32 *, f32 *, f32 *, u8 *, f32, s32);
void cacheObjectPositionAlt4(void *);
extern f32 gPointOverlayScale;

/* Updates the three boost exhaust nozzles: each flickers through a random glow cycle while boosting, which also triggers a short spark burst (at most two per boost). Nozzle positions follow the craft's heading and the glow drives the flash. */
void updateBoostExhaust(Exhaust *exhaust, Craft *craft) {
    f32 offset[2];
    f32 vel[3];
    f32 accel[3];
    f32 pos[3];
    s32 burst;
    s32 anyLit;
    s32 n;
    f32 maxGlow;
    f32 rnd;
    f32 glowLevel;
    s32 isLit;

    burst = 0;
    if (craft->boost != 0 && (craft->flags & 1)) {
        for (n = 0; n < 3; n++) {
            switch (exhaust->state[n]) {
            case 0:
                rnd = randomFloat01();
                if (rnd > 0.91f) {
                    exhaust->state[n] = 3;
                    exhaust->glow[n] = rnd * 0.25f + 0.55f;
                } else {
                    exhaust->state[n]++;
                }
                break;
            case 1:
                rnd = randomFloat01();
                if (rnd > 0.91f) {
                    exhaust->state[n] = 3;
                    exhaust->glow[n] = rnd * 0.25f + 0.55f;
                } else {
                    exhaust->state[n]++;
                }
                break;
            case 2:
                glowLevel = randomFloat01();
                glowLevel = glowLevel * 0.25f + 0.55f;
                exhaust->state[n]++;
                exhaust->glow[n] = glowLevel;
                break;
            case 3:
                exhaust->state[n]++;
                exhaust->glow[n] *= 1.3f;
                break;
            case 4:
                exhaust->state[n] = 0;
                exhaust->glow[n] = 0.0f;
                break;
            }
        }
        if (exhaust->bursts < 2) {
            burst = 1;
            exhaust->bursts++;
        }
    } else {
        for (n = 0; n < 3; n++) {
            exhaust->glow[n] = 0.0f;
            exhaust->state[n] = 0;
        }
        exhaust->bursts = 0;
    }
    anyLit = 0;
    maxGlow = 0.0f;
    for (n = 0; n < 3; n++) {
        if (++exhaust->timer[n] >= 7) {
            exhaust->timer[n] = 0;
        }
        isLit = 1;
        if (exhaust->glow[n] == 0.0f) {
            isLit = 0;
        }
        if (isLit | burst) {
            if (maxGlow < exhaust->glow[n]) {
                maxGlow = exhaust->glow[n];
            }
            anyLit = 1;
            switch (n) {
            case 0:
                initS32Pair(offset, 0.176f, -1.106f);
                rotateVec2ByAngle(offset, exhaust->angle);
                setVec3(&exhaust->nozzle[0].x, offset[0] + -2.676f, 2.5f, offset[1] + -9.194f);
                break;
            case 1:
                initS32Pair(offset, -0.028f, -1.106f);
                rotateVec2ByAngle(offset, exhaust->angle);
                setVec3(&exhaust->nozzle[1].x, offset[0] + 0.028f, 2.5f, offset[1] + -9.194f);
                break;
            case 2:
                initS32Pair(offset, -0.235f, -1.106f);
                rotateVec2ByAngle(offset, exhaust->angle);
                setVec3(&exhaust->nozzle[2].x, offset[0] + 2.735f, 2.5f, offset[1] + -9.194f);
                break;
            }
        }
    }
    if (anyLit && !burst) {
        if (maxGlow > 1.0f) {
            maxGlow = 1.0f;
        }
        gPointOverlayScale = maxGlow;
        cacheObjectPositionAlt4(craft);
        exhaust->flash = maxGlow * 0.5f + 0.25f + randomFloat01() * 0.25f;
    } else {
        exhaust->flash = 0.0f;
    }
    if (burst != 0) {
        for (n = 0; n < 3; n++) {
            initS32Pair(offset, 0.25f, 0.0f);
            rotateVec2ByAngle(offset, ((stepRandomSeed() << 10) & 0x7FFF) + 0x4000);
            rnd = randomFloat01();
            setVec3(vel, offset[0], rnd * 5.0f + 8.0f, offset[1]);
            setVec3(accel, 0.0f, 0.5f, rnd * 0.5f);
            localToWorldPoint(pos, &exhaust->nozzle[n], craft->body + 0x24);
            noOpEffectSpawnHook(pos, vel, accel, craft->owner + 0x88, rnd * 0.25f + 0.75f, 5);
        }
    }
}
