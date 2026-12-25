extern f32 gSineTable[];
extern s32 gSineIndex;
void *scaleVec2(void *dst, void *src, f32 scale);
void *setMatrixFromAngles(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_802217C0(void *, s32);

#define SIN(a) gSineTable[((a) >> 4) & 0xFFF]
#define COS(a) gSineTable[(((a) + 0x4000) >> 4) & 0xFFF]

typedef struct {
    f32 dirX;
    f32 dirZ;
    f32 x;
    f32 y;
    f32 z;
    u16 tilt;
    u16 yaw;
    u16 count;
    u16 phase;
    u16 pitch[10];
    u16 roll[10];
} Kite;

typedef struct {
    u8 pad0[0x10];
    Kite *kite;
    u8 pad14[0x10];
    f32 pos[3];
} KiteObject;

void updateKite(KiteObject *obj) {
    Kite *kite = obj->kite;
    f32 offset[2];
    u32 angle;
    s32 wave;
    s32 step;
    f32 sway;
    u32 i;

    angle = (gSineIndex + kite->phase) << 9;
    obj->pos[1] = kite->y + SIN(angle) * 75.0f;
    obj->pos[1] += COS(gSineIndex * 0x1A4) * 15.0f;
    scaleVec2(offset, kite, -COS(angle));
    sway = -SIN(gSineIndex << 11) * 7.0f;
    obj->pos[0] = offset[0] + kite->x + sway;
    obj->pos[2] = offset[1] + kite->z - sway;
    wave = -angle;
    kite->tilt = (u32)(SIN(wave) * 4550.0f);
    for (i = 0; i < kite->count; i++) {
        wave += 0x2710;
        kite->pitch[i] = (u32)(SIN(wave) * 4550.0f);
    }
    wave = -angle;
    step = (s32)(COS(gSineIndex * 0xAF) * -1500.0f + 7410.0);
    for (i = 0; i < kite->count; i++) {
        wave += step;
        kite->roll[i] = (u32)(SIN(wave) * 5461.0f);
    }
    setMatrixFromAngles(obj->pos, kite->yaw, 0xD555, kite->tilt);
    func_802217C0(obj, 0);
}
