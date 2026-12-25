typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 radius; Vec3 center; } Sphere;
typedef struct { s32 unk0; Sphere *spheres; } SphereList;
typedef struct { s32 flags; u8 pad4[0xC]; u32 *count; SphereList *list; } Hull;

f32 safeSqrt(f32);
void vec3Sub(Vec3 *, f32 *, f32 *);
void vec3Scale(Vec3 *, Vec3 *, f32);
void vec3Add(Vec3 *, f32 *);
void vec3ScaleInPlace(Vec3 *, f32);
void resolveAnchorPosition();

s32 func_80220A8C(Hull *a, Hull *b, Vec3 *point, Vec3 *normal, Vec3 *push) {
    f32 posA[3];
    f32 posB[3];
    f32 bestDistSq;
    f32 bestSum;
    f32 bestRadius;
    u32 bestA;
    u32 bestB;
    u32 countA;
    u32 countB;
    s32 flat;
    Sphere *sa;
    Sphere *sb;
    Vec3 *pa;
    u32 i;
    u32 j;
    s32 found;
    f32 best;
    f32 radiusB;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 sum;
    f32 sumSq;
    f32 distSq;
    f32 depth;
    f32 dist;
    f32 radiusA;
    f32 gap;

    sb = b->list->spheres;
    dy = 0.0f;
    flat = (a->flags | b->flags) & 8;
    countB = *b->count;
    best = 0.0f;
    found = 0;
    countA = *a->count;
    for (i = 0; i < countB; i++, sb++) {
        radiusB = sb->radius;
        resolveAnchorPosition(posB, b, &sb->center);
        sa = a->list->spheres;
        for (j = 0; j < countA; j++, sa++) {
            dx = sa->center.x - sb->center.x;
            dz = sa->center.z - sb->center.z;
            radiusA = sa->radius;
            pa = &sa->center;
            if (!flat) {
                dy = sa->center.y - sb->center.y;
            }
            sum = radiusA + radiusB;
            sumSq = sum * sum;
            distSq = dx * dx + dy * dy + dz * dz;
            if (distSq < sumSq) {
                resolveAnchorPosition(posA, a, pa);
                if ((posB[0] - posA[0]) * dx + (posB[1] - posA[1]) * dy + (posB[2] - posA[2]) * dz >= 0.0f) {
                    gap = sumSq - distSq;
                    if ((best < gap) | (found == 0)) {
                        best = gap;
                        found = 1;
                        bestA = j;
                        bestB = i;
                        bestDistSq = distSq;
                        bestSum = sum;
                        bestRadius = radiusB;
                    }
                }
            }
        }
    }
    if (found) {
        dist = safeSqrt(bestDistSq);
        if (dist > 0.0f) {
            depth = (bestSum - dist) * 0.5f;
            vec3Sub(normal, (f32 *) &a->list->spheres[bestA].center, (f32 *) &b->list->spheres[bestB].center);
            vec3ScaleInPlace(normal, 1.0f / dist);
            vec3Scale(point, normal, bestRadius - depth);
            vec3Add(point, (f32 *) &b->list->spheres[bestB].center);
            vec3Scale(push, normal, depth);
            return (*(s32 *)&push->x | *(s32 *)&push->y | *(s32 *)&push->z) != 0;
        }
    }
    return 0;
}
