typedef struct {
    f32 vel[3];
    s16 rot[3];
    s16 spin[3];
    s32 state;
    f32 m1C;
    f32 m20;
} Piece;

typedef struct {
    s32 flags;
    u8 pad4[0x20];
    f32 matrix[12];
    f32 size;
    u8 pad58[0x58];
} Emitter;

extern s32 D_802760E8;
extern Emitter D_802758A0[];
extern Piece D_802756E8[];
extern f32 D_80269070[];

f32 randomFloat01(void);
void rotateVec2Into(f32 *, f32 *, s32);
void vec2Scale(f32 *, f32);
void setVec3(f32 *, f32, f32, f32);
void addVec3Offset(f32 *, f32 *, f32, f32, f32);
void setMatrixFromAngles(f32 *, s32, s32, s32);
void addObjectToList(void *, s32);

void func_801BBED0(f32 *pos, f32 radius, u32 count, f32 height, s32 list, f32 arg5, f32 arg6) {
    f32 offset[2];
    u32 spawned;
    u32 i;
    Emitter *emitter;
    Piece *piece;
    f32 a;
    f32 b;
    f32 c;

    if (D_802760E8 != 0) {
        spawned = 0;
        for (i = 0; spawned < count && i < 12; i++) {
            emitter = &D_802758A0[i];
            if (emitter->flags & 0x8000) {
                emitter->flags &= ~0x8000;
                a = randomFloat01();
                b = randomFloat01();
                c = randomFloat01();
                rotateVec2Into(offset, D_80269070, a * 65535.0f);
                vec2Scale(offset, (b * 0.9f + 0.1f) * radius);
                addVec3Offset(emitter->matrix, pos, offset[0], height, offset[1]);
                emitter->size = c * 3.0f + 0.25f;
                piece = &D_802756E8[i];
                setVec3(piece->vel, (b - 0.5f) * 6.0f, a * -4.0f, (0.5f - c) * 6.0f);
                piece->state = 0;
                piece->m1C = arg5;
                piece->m20 = arg6;
                piece->rot[0] = (a + b) * 12345.0f;
                piece->rot[1] = (a + c) * 9876.0f;
                piece->rot[2] = (b + c) * 7412.0f;
                piece->spin[0] = c * 2345.0f + 500.0f;
                piece->spin[1] = b * 2345.0f + 500.0f;
                piece->spin[2] = a * 2345.0f + 500.0f;
                if (a > 0.5f) {
                    piece->rot[1] = -piece->rot[1];
                    piece->spin[1] = -piece->spin[1];
                } else {
                    piece->rot[0] = -piece->rot[0];
                    piece->spin[0] = -piece->spin[0];
                }
                setMatrixFromAngles(emitter->matrix, piece->rot[0], piece->rot[1], piece->rot[2]);
                spawned++;
                addObjectToList(emitter, list);
            }
        }
    }
}
