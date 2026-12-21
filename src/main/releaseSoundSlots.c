#include "common.h"

/* identical to func_8003AACC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009450C in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct Node8009450C {
    struct Node8009450C *next;
    struct Node8009450C *prev;
    s32 unk8;
    char pad[0x34 - 0xC];
    s32 unk34;
} Node8009450C;
extern Node8009450C *soundSlotList;
extern u8 audioSeqEnabled;
void workerLockAcquire(void);
void workerLockRelease(void);
void soundVoiceRelease(s32);

/* Walks the sound slot list and unlinks each slot, releasing its voice when audio sequencing is enabled. Runs under the worker lock. */
void releaseSoundSlots(void) {
    Node8009450C *slot = soundSlotList;
    Node8009450C *nextSlot;
    while (slot != NULL) {
        nextSlot = slot->next;
        if (audioSeqEnabled != 0) {
            workerLockAcquire();
            if (slot->next != NULL) {
                slot->next->prev = slot->prev;
            }
            if (slot->prev != NULL) {
                slot->prev->next = slot->next;
            } else {
                soundSlotList = slot->next;
            }
            slot->unk8 = *(u16 *)((u8 *)slot + 0xA);
            if (slot->unk34 != -1) {
                soundVoiceRelease(slot->unk34);
            }
            workerLockRelease();
        }
        slot = nextSlot;
    }
}
