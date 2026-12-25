f32 randomFloat01(void);
extern u32 gSineIndex;

typedef struct {
    char pad0[0x28];
    u8 frame[3];
    s8 active;
    f32 glow;
    char pad30[4];
    f32 boost;
    s32 phase;
} Light;

typedef struct {
    char pad0[0x18];
    s32 flags;
    char pad1C[0x118];
    s32 on;
} Owner;

void func_801CF5C0(Light *arg0, Owner *arg1) {
    s32 beat;
    s32 i;

    if (arg1->on != 0 && (arg1->flags & 1)) {
        if (arg0->glow >= 0.9f) {
            arg0->glow = randomFloat01() * 0.1f + 0.9f;
        } else {
            arg0->glow *= 1.45f;
            if (arg0->glow < 0.2f) {
                arg0->glow = 0.2f;
            } else if (arg0->glow > 0.91f) {
                arg0->glow = 0.91f;
            }
        }
        arg0->active = 1;
    } else {
        arg0->glow *= 0.55f;
        if (arg0->glow <= 0.2f) {
            arg0->glow = 0.0f;
            arg0->active = 0;
        } else {
            arg0->active = 1;
        }
    }
    if (arg0->active != 0) {
        beat = gSineIndex % 12;
        if (beat >= 9) {
            arg0->active = 0;
            arg0->boost = 0.0f;
            arg0->phase = 0;
            arg0->glow *= 0.9f;
        } else {
            if (beat >= 6) {
                arg0->phase = 2;
                arg0->boost = arg0->glow + 0.45f;
                if (beat != 7) {
                    arg0->boost *= 0.6f;
                }
            } else if (beat >= 3) {
                arg0->phase = 1;
                arg0->boost = arg0->glow + 0.45f;
                if (beat != 4) {
                    arg0->boost *= 0.6f;
                }
            } else {
                arg0->phase = 0;
                arg0->boost = arg0->glow + 0.45f;
                if (beat != 1) {
                    arg0->boost *= 0.6f;
                }
            }
        }
        if (arg0->active != 0) {
            for (i = 0; i < 3; i++) {
                if (++arg0->frame[i] >= 7) {
                    arg0->frame[i] = 0;
                }
            }
        }
    }
}
