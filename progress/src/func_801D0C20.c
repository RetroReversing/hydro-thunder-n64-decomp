typedef struct {
    u8 pad0[8];
    u16 state;
    s16 timer;
    s32 gain[3];
    s32 pan[3];
    f32 level[3];
    s32 unk30[3];
    f32 unk3C;
    f32 unk40;
    s32 pitch;
    f32 wobble[3];
} Voice;
typedef struct {
    s32 flags;
    u8 pad4[0x14];
    s32 soundFlags;
    f32 unk1C;
    u8 pad20[0xC];
    f32 unk2C;
    f32 unk30;
    u8 pad34[0x10];
    s32 unk44;
    u8 pad48[0x9C];
    u8 mode[4];
} Owner;

s32 func_801D1CBC(s32, u32, s32, s32, Owner *);
f32 getSineIndexSample(void);
f32 randomFloat01(void);
void setFlagMaybePlaySound(s32 *, s32);
void setObjectMode(void *, s32);
void updateSlotLevel(s32, u32, s32, Owner *);

void func_801D0C20(Voice *voice, Owner *owner) {
    u32 i;
    s32 t;
    f32 amp;
    f32 wave;

    if (owner->unk1C > 0.0f && voice->state < 3U) {
        switch (voice->state) {
        case 0:
            voice->state = 1;
            voice->timer = 0;
            for (i = 0; i < 3; i++) {
                voice->gain[i] = 0;
                voice->pan[i] = 0;
                voice->level[i] = 0;
                voice->unk30[i] = 0;
                voice->wobble[i] = 0;
            }
            voice->unk3C = 0.0f;
            voice->unk40 = 0.0f;
            voice->pitch = 0;
            setObjectMode(owner->mode, 1);
            break;
        case 1:
            if (voice->timer < 0x46) {
                if (voice->timer < 0x16) {
                    updateSlotLevel((s32) voice, voice->timer, 0, owner);
                }
                if (voice->timer < 0x1E) {
                    updateSlotLevel((s32) voice, voice->timer - 8, 1, owner);
                }
                if (voice->timer < 0x26) {
                    updateSlotLevel((s32) voice, voice->timer - 0x10, 2, owner);
                }
            } else {
                t = voice->timer - 0x30;
                updateSlotLevel((s32) voice, t, 0, owner);
                updateSlotLevel((s32) voice, t, 1, owner);
                updateSlotLevel((s32) voice, t, 2, owner);
            }
            t = voice->timer - 0xA;
            if (t >= 0) {
                if (voice->unk3C > -0.2f) {
                    voice->unk3C -= 0.01f;
                }
                func_801D1CBC((s32) voice, t, 0, 1, owner);
            }
            t -= 0xA;
            if (t >= 0) {
                func_801D1CBC((s32) voice, t, 1, 1, owner);
            }
            t -= 0xA;
            if (t >= 0) {
                if (voice->unk40 < 0.2f) {
                    voice->unk40 += 0.005f;
                }
                func_801D1CBC((s32) voice, t, 2, 1, owner);
                amp = owner->unk2C * -4000.0f;
                amp -= voice->pitch;
                voice->pitch += (s32) (amp * 0.05f);
            }
            voice->timer++;
            if (voice->timer >= 0x6E) {
                voice->state = 2;
                voice->gain[0] = 0;
                voice->gain[1] = 0;
                voice->gain[2] = 0;
                setFlagMaybePlaySound(&owner->soundFlags, owner->flags & 2);
                setObjectMode(owner->mode, 2);
            }
            break;
        case 2:
            amp = owner->unk2C * -4000.0f;
            amp -= voice->pitch;
            voice->pitch += (s32) (amp * 0.2f);
            amp = 0.0075f;
            if (owner->unk44 & 2) {
                amp = 0.0092f;
            }
            amp += owner->unk30 * 0.0097f;
            wave = getSineIndexSample();
            wave *= amp;
            voice->wobble[0] = wave + randomFloat01() * 0.008f;
            voice->wobble[1] = -wave + randomFloat01() * 0.009f;
            voice->wobble[2] = wave + randomFloat01() * -0.008f;
            break;
        }
    } else {
        switch (voice->state) {
        case 1:
            break;
        case 2:
            voice->state = 3;
            voice->timer = 0;
            for (i = 0; i < 3; i++) {
                voice->gain[i] = 0;
                voice->pan[i] = -0xBA44;
                voice->level[i] = 0;
                voice->unk30[i] = 0;
                voice->wobble[i] = 0;
            }
            voice->unk3C = -0.2f;
            voice->unk40 = 0.2f;
            setObjectMode(owner->mode, 3);
            break;
        case 3:
            if (voice->timer < 0x37) {
                if (voice->timer < 0x26) {
                    updateSlotLevel((s32) voice, voice->timer - 0x10, 0, owner);
                }
                if (voice->timer < 0x1E) {
                    updateSlotLevel((s32) voice, voice->timer - 8, 1, owner);
                }
                if (voice->timer < 0x16) {
                    updateSlotLevel((s32) voice, voice->timer, 2, owner);
                }
            } else {
                t = voice->timer - 0x21;
                updateSlotLevel((s32) voice, t, 0, owner);
                updateSlotLevel((s32) voice, t, 1, owner);
                updateSlotLevel((s32) voice, t, 2, owner);
            }
            t = voice->timer - 0x10;
            if (t >= 0) {
                if (voice->unk3C < 0.0f) {
                    voice->unk3C += 0.005f;
                }
                func_801D1CBC((s32) voice, t, 0, 0, owner);
            }
            t = voice->timer - 8;
            if (t >= 0) {
                func_801D1CBC((s32) voice, t, 1, 0, owner);
            }
            func_801D1CBC((s32) voice, voice->timer, 2, 0, owner);
            if (voice->unk40 > 0.0f) {
                voice->unk40 -= 0.005f;
            }
            voice->pitch += (s32) (-voice->pitch * 0.05f);
            voice->timer++;
            if (voice->timer >= 0x5E) {
                voice->gain[0] = 0;
                voice->gain[1] = 0;
                voice->gain[2] = 0;
                voice->state = 0;
                voice->unk3C = 0.0f;
                voice->unk40 = 0.0f;
                voice->pitch = 0;
                setObjectMode(owner->mode, 0);
            }
            break;
        }
    }
}
