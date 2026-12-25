typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    s32 models[13];
    Vec3f pos[3];
    u16 frames[3];
    u16 angles[3];
} Spinner;

typedef struct {
    u8 pad0[0x10];
    Spinner *spinner;
} Obj;

extern Vec3f D_80268820[];
extern s32 gOrbitSpeed;
extern f32 gSineTable[];

void func_801B6FA8(Obj *obj) {
    Spinner *spinner;
    f32 sine;
    f32 x, y, z;
    s32 step;
    u32 i;
    Spinner *s;

    spinner = obj->spinner;
    step = gOrbitSpeed * 0x375;
    for (i = 0; i < 3; i++) {
        if (i & 1) {
            spinner->angles[i] -= step;
            sine = gSineTable[spinner->angles[i] >> 4];
        } else {
            spinner->angles[i] += step;
            sine = gSineTable[((-spinner->angles[i] + 0x4000) >> 4) & 0xFFF];
        }
        s = (Spinner *) ((Vec3f *) spinner + i);
        x = gSineTable[(u16) (spinner->angles[i] + 0x4000) >> 4] * 50.0f + D_80268820[i].x;
        y = sine * 52.0f + D_80268820[i].y;
        z = sine * 50.0f + D_80268820[i].z;
        s->pos[0].x = x;
        s->pos[0].y = y;
        s->pos[0].z = z;
        spinner->frames[i]++;
        if (spinner->frames[i] >= 13) {
            spinner->frames[i] = 0;
        }
    }
}
