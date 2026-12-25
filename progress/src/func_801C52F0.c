typedef struct SoundObj {
    s32 flags;
    u8 pad04[0x10];
    u32 sound;
    u8 pad18[0xC];
    u32 param;
    u8 pad28[0x18];
    f32 distance;
    s32 kind;
} SoundObj;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

extern s32 D_802779CC;
extern s32 D_802779DC;
extern Vec3f *D_802779E0;
extern f32 D_802779E4[2];
extern char sActiveNodeList[];
extern SoundObj *sSoundSlotTags[];

void initS32Pair(void *pair, f32 first, f32 second);
void vec2Normalize(f32 *);
void *firstListNode(void *);
void *nextListNode(void *, void *);
void destroyListNode(void *);
s32 func_801C565C(void *);
void releaseSoundSlotTag(s32);
u32 findSoundSlotTagIndex(s32);
s32 func_801C02DC(s32);
s32 getFadedVolume(void *);
s32 releaseSlotByTag(s32, s32);
s32 func_801C5854(SoundObj *);

void func_801C52F0(void) {
    SoundObj *list[3];
    SoundObj *node;
    SoundObj *next;
    SoundObj *tmp;
    u32 count;
    u32 i;
    u32 j;
    /* farthest slot, then the sort cursor */
    f32 max;

    if (D_802779CC != 0 && D_802779DC != 0 && D_802779E0 != 0) {
        initS32Pair(D_802779E4, D_802779E0->x, D_802779E0->z);
        vec2Normalize(D_802779E4);
        for (i = 0; i < 3; i++) {
            list[i] = 0;
        }
        count = 0;
        for (node = firstListNode(sActiveNodeList); node != 0; node = next) {
            next = nextListNode(sActiveNodeList, node);
            if (func_801C565C(node) != 0) {
                if (count < 3) {
                    list[count++] = node;
                } else {
                    max = -1.0f;
                    for (i = 0; i < 3; i++) {
                        if (max < list[i]->distance) {
                            j = i;
                            max = list[i]->distance;
                        }
                    }
                    if (node->distance < max) {
                        list[j] = node;
                    } else if (node->flags & 2) {
                        destroyListNode(node);
                    }
                }
            } else if (node->flags & 2) {
                destroyListNode(node);
            } else {
                releaseSoundSlotTag((s32) node);
            }
        }
        i = 0;
        while (i < count) {
            if (findSoundSlotTagIndex((s32) list[i]) != -1) {
                if (i == count - 1) {
                    list[i] = 0;
                } else {
                    list[i] = list[count - 1];
                    list[count - 1] = 0;
                }
                count--;
            } else {
                i++;
            }
        }
        if (count >= 2) {
            for (i = 0; i < count - 1; i++) {
                for (j = i + 1; j < count; j++) {
                    if (list[i] > list[j]) {
                        tmp = list[i];
                        list[i] = list[j];
                        list[j] = tmp;
                    }
                }
            }
        }
        for (i = 0; i < 3; i++) {
            if (sSoundSlotTags[i] != 0) {
                if (func_801C02DC(i + 0xB) == 0) {
                    if (sSoundSlotTags[i]->flags & 2) {
                        destroyListNode(sSoundSlotTags[i]);
                    }
                    sSoundSlotTags[i] = 0;
                } else {
                    releaseSlotByTag(i + 0xB, getFadedVolume(sSoundSlotTags[i]));
                }
            }
        }
        for (i = 0; i < count; i++) {
            if (func_801C5854(list[i]) == 0) {
                if (list[i]->flags & 2) {
                    destroyListNode(list[i]);
                }
            }
        }
    }
}
