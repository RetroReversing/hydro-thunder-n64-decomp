typedef struct {
    u32 type;
    f32 height;
    u8 pad8[4];
    f32 scale;
    s32 rotated;
    f32 sin;
    f32 cos;
} WaveShape;

typedef struct {
    u8 pad0[0x11];
    s8 blended;
    u8 pad12[0x5A];
    u32 type;
} WaveData;

f32 edgeCrossingFraction(void *cell, f32 x, f32 z);
extern s32 D_80283140;
extern s32 D_80283144;
extern s32 D_80283148;
extern s32 D_8028314C;
extern void *gCachedCell;
extern WaveData *gCachedShapeData;
extern WaveShape *gCachedShapeDataA;
extern WaveShape *gCachedShapeDataB;
extern f32 gSineTable[];

#define WAVE_SIN(a) gSineTable[((s32) (a) >> 4) & 0xFFF]

f32 func_80215C7C(f32 x, f32 z, f32 t) {
    f32 height;
    f32 base;
    f32 rest;
    f32 rx;
    f32 rz;
    f32 u;
    f32 v;

    if (!gCachedShapeData->blended) {
        if (gCachedShapeDataB->height != gCachedShapeDataA->height) {
            if (t == -1.0f) {
                t = edgeCrossingFraction(gCachedCell, x, z);
            }
            base = t * gCachedShapeDataB->height + (1.0f - t) * gCachedShapeDataA->height;
        } else {
            base = gCachedShapeDataA->height;
        }
        rx = x;
        rz = z;
        if (gCachedShapeDataA->rotated) {
            rx = rx * gCachedShapeDataA->cos + rz * gCachedShapeDataA->sin;
            rz = rz * gCachedShapeDataA->cos - x * gCachedShapeDataA->sin;
        }
        u = rx * gCachedShapeDataA->scale;
        v = rz * gCachedShapeDataA->scale;
        switch (gCachedShapeData->type) {
        case 2:
            height = base * ((gSineTable[((s32) (u * 233.0f + v * 333.0f) >> 4) & 0xFFF] + gSineTable[((s32) (u * 333.0f + v * 233.0f) >> 4) & 0xFFF]) * 16.0f);
            break;
        case 1:
            height = base * ((WAVE_SIN(D_80283140 + (s32) (u * 233.0f + v * 333.0f)) + WAVE_SIN(D_80283144 + (s32) (u * 333.0f + v * 233.0f))) * 16.0f);
            break;
        case 4:
            height = base * ((WAVE_SIN(D_80283148 + (s32) (u * 126.55f)) * 8.91f * WAVE_SIN(D_80283148 + (s32) (v * 126.55f)) + WAVE_SIN(D_8028314C + (s32) (u * 579.88f)) * 1.82f * WAVE_SIN(D_8028314C + (s32) (v * 579.88f))) * 5.0f);
            break;
        case 8:
            height = base * ((WAVE_SIN(D_80283148 + (s32) (u * 126.55f)) * 8.91f * WAVE_SIN(D_80283148 + (s32) (v * 126.55f)) + WAVE_SIN(D_8028314C + (s32) (u * 579.88f)) * 1.82f * WAVE_SIN(D_8028314C + (s32) (v * 579.88f))) * 5.0f);
            break;
        }
    } else {
        height = 0.0f;
        if (t == -1.0f) {
            t = edgeCrossingFraction(gCachedCell, x, z);
        }
        base = t * gCachedShapeDataB->height + (1.0f - t) * gCachedShapeDataA->height;
        rest = 1.0f - t;
        rx = x;
        rz = z;
        if (gCachedShapeDataA->rotated) {
            rx = rx * gCachedShapeDataA->cos + rz * gCachedShapeDataA->sin;
            rz = rz * gCachedShapeDataA->cos - x * gCachedShapeDataA->sin;
        }
        u = rx * gCachedShapeDataA->scale;
        v = rz * gCachedShapeDataA->scale;
        switch (gCachedShapeDataA->type) {
        case 2:
            height += rest * base * ((gSineTable[((s32) (u * 233.0f + v * 333.0f) >> 4) & 0xFFF] + gSineTable[((s32) (u * 333.0f + v * 233.0f) >> 4) & 0xFFF]) * 16.0f);
            break;
        case 1:
            height += rest * base * ((WAVE_SIN(D_80283140 + (s32) (u * 233.0f + v * 333.0f)) + WAVE_SIN(D_80283144 + (s32) (u * 333.0f + v * 233.0f))) * 16.0f);
            break;
        case 4:
            height += rest * base * ((WAVE_SIN(D_80283148 + (s32) (u * 126.55f)) * 8.91f * WAVE_SIN(D_80283148 + (s32) (v * 126.55f)) + WAVE_SIN(D_8028314C + (s32) (u * 579.88f)) * 1.82f * WAVE_SIN(D_8028314C + (s32) (v * 579.88f))) * 5.0f);
            break;
        case 8:
            height += rest * base * ((WAVE_SIN(D_80283148 + (s32) (u * 126.55f)) * 8.91f * WAVE_SIN(D_80283148 + (s32) (v * 126.55f)) + WAVE_SIN(D_8028314C + (s32) (u * 579.88f)) * 1.82f * WAVE_SIN(D_8028314C + (s32) (v * 579.88f))) * 5.0f);
            break;
        }
        if (gCachedShapeDataA->rotated != gCachedShapeDataB->rotated) {
            rx = x;
            rz = z;
            if (gCachedShapeDataB->rotated) {
                rx = rx * gCachedShapeDataB->cos + rz * gCachedShapeDataB->sin;
                rz = rz * gCachedShapeDataB->cos - x * gCachedShapeDataB->sin;
            }
        }
        u = rx * gCachedShapeDataB->scale;
        v = rz * gCachedShapeDataB->scale;
        switch (gCachedShapeDataB->type) {
        case 2:
            height += t * base * ((gSineTable[((s32) (u * 233.0f + v * 333.0f) >> 4) & 0xFFF] + gSineTable[((s32) (u * 333.0f + v * 233.0f) >> 4) & 0xFFF]) * 16.0f);
            break;
        case 1:
            height += t * base * ((WAVE_SIN(D_80283140 + (s32) (u * 233.0f + v * 333.0f)) + WAVE_SIN(D_80283144 + (s32) (u * 333.0f + v * 233.0f))) * 16.0f);
            break;
        case 4:
            height += t * base * ((WAVE_SIN(D_80283148 + (s32) (u * 126.55f)) * 8.91f * WAVE_SIN(D_80283148 + (s32) (v * 126.55f)) + WAVE_SIN(D_8028314C + (s32) (u * 579.88f)) * 1.82f * WAVE_SIN(D_8028314C + (s32) (v * 579.88f))) * 5.0f);
            break;
        case 8:
            height += t * base * ((WAVE_SIN(D_80283148 + (s32) (u * 126.55f)) * 8.91f * WAVE_SIN(D_80283148 + (s32) (v * 126.55f)) + WAVE_SIN(D_8028314C + (s32) (u * 579.88f)) * 1.82f * WAVE_SIN(D_8028314C + (s32) (v * 579.88f))) * 5.0f);
            break;
        }
    }
    return height;
}
