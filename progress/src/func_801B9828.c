typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 x, z; } Vec2;
typedef struct { u8 pad0[0x24]; Vec3 pos; u8 pad30[0x24]; f32 scale; u8 pad58[0x58]; } Obj;
typedef struct { s32 pad0; s32 pad4; s32 flags; Obj *dummy; } Head;
typedef struct { s32 flags; u8 pad4[0x20]; Vec3 pos; u8 pad30[0x24]; f32 scale; u8 pad58[0x58]; } Rock;
typedef struct { Vec3 vel; s32 timer; s32 state; } Shard;
typedef struct { u8 pad0[8]; Rock rocks[20]; Shard shards[20]; } Field;
typedef struct { u8 pad0[0x7C]; void *cell; } Owner;

f32 advanceRandomFloat();
void rotateVec2ByAngle(f32 *, s32);
void *copyVec3(f32 *, f32 *);
void addObjectToList();
f32 sampleSurfaceHeight(void *, f32, f32);
void func_801B9724(void *, const void *, const void *, f32);
extern f32 D_8027550C[];
extern Vec2 D_80268DF8[];

u32 func_801B9828(Owner *owner, Field *field, u32 count) {
    u32 i;
    u32 start;
    u32 done;
    f32 target[3];
    f32 pos[3];
    f32 off[2];
    f32 r;
    f32 x;
    f32 z;

    i = start = advanceRandomFloat(1, 3) * 19.0f;
    done = 0;
    do {
        if (field->rocks[i].flags & 1) {
            field->rocks[i].flags ^= 1;
            r = advanceRandomFloat(1, i);
            off[0] = 0.0f;
            off[1] = 13.0f;
            rotateVec2ByAngle(off, (s32) (r * 65535.0f));
            pos[0] = D_8027550C[0] + off[0];
            pos[1] = D_8027550C[1];
            pos[2] = D_8027550C[2] + off[1];
            copyVec3((f32 *) &field->rocks[i].pos, pos);
            addObjectToList(&field->rocks[i], owner->cell);
            x = D_80268DF8[i].x;
            z = D_80268DF8[i].z;
            target[0] = x;
            target[1] = sampleSurfaceHeight(owner->cell, x, z);
            target[2] = z;
            func_801B9724(&field->shards[i], pos, target, r);
            field->rocks[i].scale = (r + 0.5f) * 2.75f;
            field->shards[i].state = 0;
            field->shards[i].timer = 2.0f * (r - 0.5f) * 7500.0f;
            done++;
        }
        i++;
        i = i < 20 ? i : 0;
    } while ((i != start) & (done < count));
    return done;
}
