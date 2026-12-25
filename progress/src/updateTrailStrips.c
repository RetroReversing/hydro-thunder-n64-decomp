typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    Vec3 a;
    Vec3 b;
    u32 owner;
    f32 alpha;
    s16 m20;
    s16 m22;
    f32 dist;
} Strip;

typedef struct {
    u8 pad0[0x50];
    f32 m50;
} Cell;

void cacheCellShape(void *);
f32 func_80215C7C(f32, f32, f32);
f32 sqrtf(f32);

extern Strip *gTrailStrips;
extern s32 gTrailStripCount;
extern s32 D_80260D90;
extern s32 D_80260D94;
extern s32 D_802C0FFC;
extern s32 gCameraOrbitActive;
extern f32 D_802B2A20[][16];
extern f32 D_80260DA4[];
extern Vec3 *gTrailPoints;
extern s8 *gTrailPointAlpha;
extern s32 *gTrailSampleCount;
extern Cell *gCachedCell;
extern s32 gMenuResult;
extern f32 D_802BB5B0;
extern f32 D_802BADBC;
extern f32 D_802BB5B8;
extern f32 D_802C182C;
extern f32 D_802A8D78;

/* Samples each trail strip into evenly spaced points (fewer for distant strips), lifts them onto the surface, and computes per-point alpha that fades with distance from the camera. */ /* Samples each trail strip into evenly spaced points (fewer for distant strips), lifts them onto the surface, and computes per-point alpha that fades with distance from the camera. */ void updateTrailStrips(void) {
    s32 i;
    s32 j;
    s32 sampleCount;
    s32 lastIndex;
    s32 prevSampleCount;
    s32 alpha;
    f32 x, y, z;
    f32 dx, dy, dz;
    f32 t;
    f32 height;
    f32 rx, ry, rz;
    f32 dist;
    f32 unused[4];

    prevSampleCount = -1;
    height = D_802C182C - D_802A8D78;
    if (height > 0.0f) {
        if (height < 1.0f) {
            height = 1.0f;
        }
    }
    for (i = 0; i < gTrailStripCount; i++) {
        cacheCellShape((void *) (gTrailStrips[i].owner & 0x9FFFFFFF));
        sampleCount = 4;
        if (D_80260D90 == 0 && D_80260D94 == 0) {
            sampleCount = (s32) (16.0f - gTrailStrips[i].dist / 100.0f) & ~1;
            if (prevSampleCount == -1 || gTrailStrips[i].m22 != 0) {
                prevSampleCount = sampleCount;
            } else {
                if (prevSampleCount < sampleCount) {
                    prevSampleCount += 2;
                } else if (sampleCount < prevSampleCount) {
                    prevSampleCount -= 2;
                }
                sampleCount = prevSampleCount;
            }
            if (sampleCount > 16) {
                sampleCount = 16;
            } else if (sampleCount < 2) {
                sampleCount = 2;
            }
            if (D_802C0FFC < 0) {
                sampleCount = -D_802C0FFC;
            }
        }
        lastIndex = sampleCount - 1;
        if (D_80260D90 != 0) {
            gTrailStrips[i].alpha = 148.0f;
        } else if (gTrailStrips[i].alpha < 255.0f) {
            gCameraOrbitActive = 0;
        } else if (gTrailStrips[i].alpha > 255.0f) {
            gTrailStrips[i].alpha = 255.0f;
        }
        x = gTrailStrips[i].a.x;
        dx = (gTrailStrips[i].b.x - x) / lastIndex;
        y = gTrailStrips[i].a.y;
        dy = (gTrailStrips[i].b.y - y) / lastIndex;
        z = gTrailStrips[i].a.z;
        dz = (gTrailStrips[i].b.z - z) / lastIndex;
        t = D_802B2A20[sampleCount][lastIndex];
        for (j = 0; j < sampleCount; j++) {
            gTrailPoints[i * 16 + j].x = x;
            gTrailPoints[i * 16 + j].y = y;
            gTrailPoints[i * 16 + j].z = z;
            x += dx;
            y += dy;
            z += dz;
            if (sampleCount > 8) {
                height = func_80215C7C(gTrailPoints[i * 16 + j].x, gTrailPoints[i * 16 + j].z, 1.0f - t);
                if (gTrailStrips[i].m20 != 0 || gTrailStrips[i].m22 != 0) {
                    height = 0.0f;
                }
                gTrailPoints[i * 16 + j].y += height;
                alpha = (f32) ((s32) (gCachedCell->m50 * 180.0f) + 16) + height * D_80260DA4[sampleCount];
                if (gMenuResult < 3) {
                    rx = 2.0f * ((x - dx) - D_802BB5B0);
                    ry = 2.0f * (gTrailPoints[i * 16 + j].y - D_802BADBC);
                    if (rx > -255.0f && rx < 255.0f) {
                        rz = 2.0f * ((z - dz) - D_802BB5B8);
                        if (rz > -255.0f && rz < 255.0f) {
                            dist = rx * rx + rz * rz + ry * ry;
                            if (dist < 65025.0f) {
                                alpha += 255.0f - sqrtf(dist);
                                if (alpha > 255) {
                                    alpha = 255;
                                }
                            }
                        }
                    }
                }
            } else {
                alpha = (s32) (gCachedCell->m50 * 180.0f) + 16;
            }
            if (alpha < 0) {
                alpha = 0;
            } else if (alpha > 255) {
                alpha = 255;
            }
            gTrailPointAlpha[i * 16 + j] = alpha;
        }
        if (j > 16) {
            while (1) {
            }
        }
        gTrailSampleCount[i] = sampleCount;
    }
}
