s32 releaseSlotByKey(s32, s32);
s32 clearSlotFlagByKey(s32, s32);
s32 stopSoundEffect(s32);
s32 startSoundEffect(u32, u32, u32, u32, u32);
f32 safeSqrt(f32);
typedef struct {
    u8 pad0[0x128];
    s8 active;
    u8 pad129[0x14C - 0x129];
    f32 x;
    f32 y;
    f32 z;
    u8 pad158[0x16C - 0x158];
    s32 flags;
} SlotCell;
extern SlotCell gCellTable[];
extern s32 loopingSoundPlaying;

void func_8021994C(f32 *arg0) {
    s32 stop = 1;
    f32 best = -1.0f;
    u32 i;
    SlotCell *cell;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 near;
    f32 base;
    f32 t;
    f32 den;
    f32 volume;
    f32 pitch;

    for (i = 0; i < 25; i++) {
        cell = &gCellTable[i];
        if (cell->active && !(cell->flags & 8)) {
            dx = cell->x - arg0[0];
            dz = cell->z - arg0[2];
            dist = dx * dx + dz * dz;
            if (dist <= 1000000.0f) {
                if ((dist < best) | (best == -1.0f)) {
                    best = dist;
                }
            }
        }
    }
    if (best >= 0.0f) {
        near = (1000.0f - safeSqrt(best)) * 0.001f;
        volume = (1000000.0f - best) * 0.000001f;
        if (near > 0.0f) {
            t = near * 1.24f;
            base = t * t * t * t;
            den = t * base * base + 1.0f;
            t = near * 1.29f;
            base = t * t * t * t;
            pitch = (base * base) / den;
            volume = volume * 0.5f + pitch;
            if (volume > 1.0f) {
                volume = 1.0f;
            }
            if (loopingSoundPlaying != 0) {
                releaseSlotByKey(0, (u32) (volume * 255.0f));
                clearSlotFlagByKey(0, (u32) (pitch * 145.0f));
            } else {
                startSoundEffect(0, (u32) (volume * 255.0f), (u32) (pitch * 145.0f), 10, 90);
                loopingSoundPlaying = 1;
            }
            stop = 0;
        }
    }
    if (stop && loopingSoundPlaying != 0) {
        stopSoundEffect(0);
        loopingSoundPlaying = 0;
    }
}
