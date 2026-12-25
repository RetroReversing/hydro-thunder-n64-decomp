typedef struct { f32 x, y, z; } Vec3f;

typedef struct {
    s32 index;
    Vec3f normal;
    f32 planeD;
    f32 planeScale;
    u8 axis;
    u8 type;
    Vec3f pts[3];
} TimedTri;

typedef struct {
    void *key;
    s32 state;
    TimedTri *tris;
    void *next;
} TimedEntry;

typedef struct {
    u8 type;
    u8 pad;
    u16 verts[3];
} TimedFace;

typedef struct {
    u16 count;
    u16 pad;
    u16 *faces;
} TimedKey;

typedef struct {
    u8 pad[0x194];
    s16 (*verts)[3];
    TimedFace *faces;
} TimedAudioConfig;

void *allocListBlock(s32, s32);
s32 func_801DA240(f32 *);
f32 func_801DA384(Vec3f *, s32);
s32 func_801DAD70(Vec3f *);
void *vec3Cross(void *, void *, void *);
f32 *vec3Sub(f32 *, f32 *, f32 *);
extern s16 (*D_8027A214)[3];
extern TimedEntry *gTimedEntryList;
extern TimedAudioConfig *sAudioConfig;

void *createTimedEntry(TimedKey *key) {
    TimedEntry *entry;
    TimedFace *faces;
    TimedFace *face;
    u16 *src;
    u16 i;
    u16 j;
    Vec3f pts[3];
    Vec3f edgeA;
    Vec3f edgeB;
    Vec3f normal;

    D_8027A214 = sAudioConfig->verts;
    faces = sAudioConfig->faces;
    entry = allocListBlock((key->count << 6) | 0x10, 0x90001);
    if (entry == NULL) {
        while (1) {
        }
    }
    entry->state = 0xA;
    entry->key = key;
    entry->tris = (TimedTri *) ((u8 *) entry + 0x10);
    entry->next = gTimedEntryList;
    gTimedEntryList = entry;
    src = key->faces;
    for (i = 0; i < key->count; i++, src++) {
        face = &faces[*src];
        entry->tris[i].type = face->type;
        for (j = 0; j < 3; j++) {
            entry->tris[i].pts[j].x = D_8027A214[face->verts[j]][0] * 2;
            entry->tris[i].pts[j].y = D_8027A214[face->verts[j]][1] * 2;
            entry->tris[i].pts[j].z = D_8027A214[face->verts[j]][2] * 2;
        }
        entry->tris[i].index = -1;
        pts[0] = entry->tris[i].pts[0];
        pts[1] = entry->tris[i].pts[1];
        pts[2] = entry->tris[i].pts[2];
        vec3Sub((f32 *) &edgeA, (f32 *) &pts[2], (f32 *) &pts[0]);
        vec3Sub((f32 *) &edgeB, (f32 *) &pts[1], (f32 *) &pts[0]);
        vec3Cross(&normal, &edgeB, &edgeA);
        if (func_801DAD70(&normal) != 0) {
            entry->tris[i].normal.x = normal.x;
            entry->tris[i].normal.y = normal.y;
            entry->tris[i].normal.z = normal.z;
            entry->tris[i].axis = func_801DA240(&entry->tris[i].normal.x);
            entry->tris[i].planeScale = func_801DA384(&pts[0], entry->tris[i].axis);
            entry->tris[i].planeD = -((pts[0].x * normal.x) + (pts[0].y * normal.y) + (pts[0].z * normal.z));
        } else {
            entry->tris[i].normal.x = entry->tris[i].normal.y = entry->tris[i].normal.z = 0.0f;
            entry->tris[i].axis = 0xFF;
            entry->tris[i].planeScale = entry->tris[i].planeD = 0.0f;
        }
    }
    return entry;
}
