void *allocObject(s32);
s32 getVec3Yaw(void *);
s32 func_801B172C(void *, s32, s32, s32, s32, void *);
void registerViewportObject(s32 *);
extern u8 tickEffectEmitter;
extern u8 drawObjectOrPart;

typedef struct {
    u8 pad[0x4C];
    s32 emitter;
    s32 slots[2];
    s32 unk58;
} EffectEmitterState;

s32 func_801B9F98(s32 *arg0) {
    EffectEmitterState *state;
    void *pos;
    u32 i;

    state = allocObject(0x5C);
    if (state != NULL) {
        pos = (u8 *)arg0 + 0x24;
        state->unk58 = 0;
        state->emitter = func_801B172C(state, arg0[3], 0xF, 0, getVec3Yaw(pos), pos);
        for (i = 0; i < 2; i++) {
            state->slots[i] = 0;
        }
        *(u8 **)((u8 *)arg0 + 0xA8) = &tickEffectEmitter;
        *(EffectEmitterState **)((u8 *)arg0 + 0x10) = state;
        *(u8 **)((u8 *)arg0 + 0xAC) = &drawObjectOrPart;
        arg0[0] |= 0x400;
    }
    registerViewportObject(arg0);
    return 0;
}
