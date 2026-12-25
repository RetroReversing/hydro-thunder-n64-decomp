typedef struct {
    s32 m0;
    f32 m4;
    u8 pad8[8];
    f32 m10;
    u8 m14;
    u8 m15;
    u8 m16;
    u8 pad17[5];
    s32 *m1C;
    s32 *m20;
} LaunchState;
void spawnSoundEffect(void *, s32, f32, f32, f32, s32);
void setRotationFromSine(void *, s32);
void func_802217C0(void *, s32);
extern f32 D_80268FD0[];

void func_801BC8C0(void *obj) {
    LaunchState *s = *(LaunchState **) ((u8 *) obj + 0x10);
    s32 moved = 0;
    f32 t;

    switch (s->m15) {
    case 0:
        if (s->m0 != 0) {
            moved = 1;
            s->m15++;
            s->m4 = 175.0f;
            s->m10 = 175.0f;
            spawnSoundEffect((u8 *) obj + 0x24, 0x1F6, 1.0f, 1500.0f, 1.0f, 7);
        }
        break;
    case 1:
        s->m4 *= 1.15f;
        if (s->m4 > 850.0f) {
            s->m4 = 850.0f;
        }
        s->m10 += s->m4;
        t = s->m10 * 0.000042265427f;
        if (t >= 0.2f) {
            if (s->m20 != 0) {
                *s->m20 |= 1;
            }
        }
        if (t >= 0.85f) {
            s->m15++;
        }
        moved = 1;
        break;
    case 2:
        s->m4 *= 0.9f;
        if (s->m4 < 100.0f) {
            s->m4 = 100.0f;
        }
        s->m10 += s->m4;
        t = s->m10 * 0.000042265427f;
        if (t > 1.0f) {
            s->m16 = 0;
            s->m15++;
            spawnSoundEffect((u8 *) obj + 0x24, 0x1F7, 1.0f, 1500.0f, 1.0f, 7);
        }
        moved = 1;
        break;
    case 3:
        s->m10 = D_80268FD0[s->m16] * 23660.0f;
        s->m16++;
        if (s->m16 >= 4) {
            s->m16 = 0;
            s->m10 = 23660.0f;
            s->m15++;
        }
        moved = 1;
        break;
    case 4:
        s->m16++;
        if (s->m16 >= 0x29) {
            s->m15++;
            spawnSoundEffect((u8 *) obj + 0x24, 0x1F6, 1.0f, 1500.0f, 1.0f, 7);
        }
        break;
    case 5:
        s->m10 -= 591.5f;
        t = s->m10 * 0.000042265427f;
        if (t <= 0.2f) {
            if (s->m20 != 0) {
                *s->m20 &= ~1;
            }
        }
        if (t < 0.0f) {
            s->m10 = 0.0f;
            s->m0 = 0;
            s->m15 = 0;
            if (s->m1C != 0) {
                *s->m1C &= ~1;
            }
            spawnSoundEffect((u8 *) obj + 0x24, 0x1F7, 1.0f, 1500.0f, 1.0f, 7);
        }
        moved = 1;
        break;
    }
    if (moved != 0) {
        s32 angle;
        if (*(u16 *) ((u8 *) obj + 0xA) == 0x3D) {
            angle = -s->m10;
        } else {
            angle = s->m10;
        }
        setRotationFromSine((u8 *) obj + 0x24, angle);
        func_802217C0(obj, 0);
    }
}
