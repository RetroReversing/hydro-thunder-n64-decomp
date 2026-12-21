#include "common.h"

s32 func_801B24A0(s32, void *, s16);
s32 findLodByDistance(s32, s32 *);
s32 func_801EA3B0(void *, s32, s32, s32);
s32 func_801EA3F8(void *, s32, s32, s32);
extern s32 D_80259CF0;
extern s32 gSineIndex;

/* Plays the sound for an active emitter, picking the sound id by its kind (0, 1 or 2) and mode from the owner's parameter block. */ void dispatchEmitterSound(void *emitter) {
    void *owner;
    void *params;
    s32 outValue;
    s32 soundId;
    s16 kind;
    u16 mode;

    owner = *(void **) ((u8 *) emitter + 0x10);
    params = *(void **) ((u8 *) owner + 0x5C);
    if (*(u16 *) ((u8 *) owner + 0x5A) != 0) {
        if ((*(s32 *) ((u8 *) owner + 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        kind = *(s16 *) ((u8 *) owner + 0x58);
        switch (kind) {
            case 0:
                mode = *(u16 *) ((u8 *) params + 4);
                if (mode == 2) {
                    soundId = *(s32 *) ((u8 *) params + 0x3C);
                    func_801EA3B0(emitter, soundId, 0xF, 1);
                } else if (mode == 0) {
                    soundId = *(s32 *) ((u8 *) params + 0x38);
                    func_801EA3B0(emitter, soundId, 0xF, 1);
                } else {
                    func_801B24A0(*(s32 *) ((u8 *) params + 0x40), (u8 *) params + 8, *(s16 *) ((u8 *) params + 6));
                }
                break;
            case 1:
                soundId = findLodByDistance(*(s32 *) ((u8 *) params + 0x38), &outValue);
                func_801EA3B0(emitter, soundId, 0xF, 1);
                break;
            case 2:
                func_801EA3F8(emitter, *(s32 *) ((u8 *) params + 0x38), 0xF, 1);
                break;
        }
        if (*(s32 *) ((u8 *) owner + 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
