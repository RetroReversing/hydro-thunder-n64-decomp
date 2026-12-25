typedef struct { s32 w[11]; } Blob;
typedef struct { void *object; Blob sound; s32 unk30; s32 unk34; } Voice;
typedef struct { u8 pad0[0x14]; s32 unk14; } Source;

extern Voice *allocLinkedObject(void);
extern void *findNamedValueName(s32);
extern void func_8021FEF4(void *, Source *, s32, s32, Voice *);
extern void addHullObject(void *);

s32 playSoundEntry(const Blob *arg0, Source *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Voice *voice;
    s32 flags;

    if (arg0 == NULL) {
        goto fail;
    }
    if (arg4 == 0) {
        findNamedValueName(arg0->w[0]);
fail:
        return 0;
    }
    voice = allocLinkedObject();
    if (voice == NULL) {
        goto fail;
    }
    voice->sound = *arg0;
    voice->unk30 = arg2;
    voice->unk34 = arg3;
    switch ((u32) voice->sound.w[1]) {
    case 1:
    case 2:
        if (arg1->unk14 == 0) {
            voice->sound.w[1] = 4;
            findNamedValueName(arg0->w[0]);
        }
        break;
    case 5:
        if (arg2 == 0 || arg1->unk14 == 0) {
            voice->sound.w[1] = 4;
            findNamedValueName(arg0->w[0]);
        }
        break;
    }
    flags = (arg0->w[1] == 3) * 8;
    if (arg0->w[9] != 0) {
        flags |= 2;
    }
    if (arg0->w[4] != 0) {
        flags |= 4;
    }
    if (!(flags & 6)) {
        flags |= 1;
    }
    func_8021FEF4(voice->object, arg1, arg4, flags, voice);
    addHullObject(voice->object);
    return 1;
}
