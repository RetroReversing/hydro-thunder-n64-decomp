#include "decompdecomp_sync_249110a87751825d52f0.h"
#line 1 "func.c"
void *vec3Add(void *, void *);
f32 sampleSurfaceHeight(void *, f32, f32);
s32 setMatrixFromAngles(void *, s16, s16, s16);
s32 func_802217C0(void *, s32);

/* Per-frame update for one tumbling debris piece: applies gravity, moves the piece, spins it, and marks it landed once it reaches the ground. */
void updateTumblingPiece(GameObject *obj) {
    TumbleState *state;

    state = obj->state;
    state->velocity[1] = state->velocity[1] + -1.0666667f;
    vec3Add(obj->pos, state);
    state->angle[0] = (u16)(state->angle[0] + state->spin[0]);
    state->angle[1] = (u16)(state->angle[1] + state->spin[1]);
    state->angle[2] = (u16)(state->angle[2] + state->spin[2]);
    if ((state->landed == 0) && (obj->pos[1] < sampleSurfaceHeight(obj->model, obj->pos[0], obj->pos[2]))) {
        state->landed = 1;
    }
    setMatrixFromAngles(obj->pos, (s16)state->angle[0], (s16)state->angle[1], (s16)state->angle[2]);
    func_802217C0(obj, 0);
}

