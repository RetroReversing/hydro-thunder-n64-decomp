typedef struct { char pad0[0x58]; s32 flags; } SoundDef533;
typedef struct { s32 flags; u16 port; } SoundOwner533;
typedef struct { char pad0[0x30]; SoundDef533 *def; SoundOwner533 *owner; } SoundSource533;

s32 startSoundEffect(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4);
s32 stopSoundEffect(s32 soundId);
s32 mapCodeToGroup(u32 code);
void func_8020C7D4(s32 score, s32 time, s32 port);
extern s32 D_80277418;
extern s32 gPlaybackSoundActive;
extern s32 gPlaybackSoundId;
extern s32 D_80277424;
extern f32 D_80277428;
extern s32 gSineIndex;
extern s32 D_802B61EC;

void func_801C46A0(SoundSource533 *arg0, u32 arg1, f32 arg2, s32 arg3) {
    u32 group;
    s32 id;
    u32 volume;

    if (!(arg0->def->flags & 0x200) && (arg0->owner == NULL || (arg0->owner->flags & 2)) && D_80277418 != 0) {
        if (arg0->owner != NULL && (arg0->owner->flags & 1)) {
            func_8020C7D4(arg2 * D_802B61EC / 10.0f * 250.0f, 0xA, arg0->owner->port);
        }
        group = mapCodeToGroup(arg1);
        if (arg3 != 0) {
            switch (group) {
            case 4:
                id = 5;
                break;
            case 0xC:
                id = 5;
                break;
            case 0xA:
                id = 3;
                break;
            case 0xB:
                id = 1;
                break;
            case 0xD:
                id = 4;
                break;
            case 0xE:
                id = 2;
                break;
            case 0x63:
            default:
                id = 0;
                break;
            }
            if (id != 0) {
                if (gPlaybackSoundActive != 0) {
                    if (gPlaybackSoundId != id) {
                        stopSoundEffect(gPlaybackSoundId);
                        gPlaybackSoundId = id;
                        volume = arg2 * 255.0f + 0.0f;
                        startSoundEffect(gPlaybackSoundId, volume, 0, 4, 0x77);
                    }
                    D_80277428 = arg2;
                    D_80277424 = gSineIndex;
                } else {
                    gPlaybackSoundId = id;
                    volume = arg2 * 255.0f + 0.0f;
                    D_80277428 = arg2;
                    D_80277424 = gSineIndex;
                    gPlaybackSoundActive = startSoundEffect(gPlaybackSoundId, volume, 0, 4, 0x77);
                }
            }
        } else {
            switch (group) {
            case 0:
                id = 6;
                break;
            case 0xA:
                id = 8;
                break;
            case 0xD:
                id = 0xA;
                break;
            case 4:
            case 0xE:
                id = 0xC;
                break;
            case 0xB:
            case 0xC:
                id = 6;
                break;
            case 0x63:
            default:
                id = 0;
                break;
            }
            if (id != 0) {
                if (gPlaybackSoundActive != 0) {
                    stopSoundEffect(gPlaybackSoundId);
                    gPlaybackSoundActive = 0;
                }
                volume = arg2 * 255.0f + 0.0f;
                stopSoundEffect(id);
                startSoundEffect(id, volume, 0xC8, 4, 0x77);
            }
        }
    }
}
