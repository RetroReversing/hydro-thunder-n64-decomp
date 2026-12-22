#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { s32 w[11]; } Blob;

extern void *findSoundEntry(s32);
extern s32 playSoundEntry(void *, s32, s32, s32, s32);

/* Plays a sound for an object: copies the sound's table record, fills its playback fields from the object's state, and starts or stops it through playSoundEntry. */ s32 playObjectSound(void *obj, s32 soundId, s32 mode, s32 play) {
    Blob rec;
    void *entry;
    s32 kind;
    u32 type;

    entry = findSoundEntry(soundId);
    if (entry == NULL) {
        return 0;
    }
    rec = *(Blob *) entry;
    kind = *(s32 *) ((u8 *) obj + 0x2C);
    if (kind != -1) {
        if (kind != 0) {
            if (kind == 1) {
                rec.w[9] = kind;
            }
        } else {
            rec.w[9] = 0;
        }
    }
    type = *(u32 *) ((u8 *) obj + 0x30);
    if (type != -1U) {
        switch (type) {
        case 0:
            rec.w[4] = 0;
            break;
        case 1:
            rec.w[4] = 1;
            break;
        case 2:
            rec.w[4] = 2;
            break;
        case 3:
            rec.w[4] = 3;
            break;
        case 4:
            rec.w[4] = 4;
            break;
        case 5:
            rec.w[4] = 5;
            break;
        }
    }
    rec.w[5] = 0;
    if (*(s32 *) ((u8 *) obj + 0x28) & 2) {
        rec.w[5] = 1;
    }
    if (*(s32 *) ((u8 *) obj + 0x28) & 4) {
        rec.w[5] |= 2;
    }
    if (*(s32 *) ((u8 *) obj + 0x28) & 8) {
        rec.w[5] |= 4;
    }
    if (*(s32 *) ((u8 *) obj + 0x28) & 0x10) {
        rec.w[5] |= 8;
    }
    return playSoundEntry(&rec, mode, 0, 0, play);
}

