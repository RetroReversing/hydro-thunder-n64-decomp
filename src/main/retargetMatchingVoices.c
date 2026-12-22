#include "decompdecomp_sync_0f247463278d4497baa4.h"
#line 1 "func.c"
/* adapted from similar verified C in retargetMatchingVoices in TWINE (matched), with its names changed by decompdecomp */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 audioVoiceIsActive(u32);
void setBankedTableByte(u8, u8, u8);
void voiceListRemove(void *, s32);
s32 allocVoice(void *);
void updateClipLookup(void *);
extern u8 sVoiceTable[];
extern u8 gVoicePrevTable[];
extern u8 audioRingVoiceCount;
/* Retargets every active voice whose two ids match: resets its envelope state, relinks it into a chain and restarts it. Returns the first voice handle, or -1 if none. */ /* Retargets every active voice whose two ids match (matchIdA, matchIdB): resets its envelope state, links the voices into a chain and starts them; returns the first voice handle or -1. */ s32 retargetMatchingVoices(s32 newValue, u8 matchIdA, u8 matchIdB) {
u8 idA;
u8 idB;
u8 *prevVoice;
u8 *voiceBase;
s32 voiceOffset;
u8 *voice;
s16 newValue16;
s32 flags;
s32 handle;
s32 vol;
s32 firstHandle;
s32 prevHandle;
u16 oldPriority;
u32 index;
u8 oldBase;
void *voiceEntryPtr;
firstHandle = -1;
voiceBase = sVoiceTable;
index = 0;
idA = matchIdA;
idB = matchIdB;
if (index < audioRingVoiceCount) {
newValue16 = newValue & 0xFF;
voice = sVoiceTable + 0x24;
voiceOffset = 0;
do {
            if ((M2C_FIELD(voice, s32 *, 0x3C) != -1) && (M2C_FIELD(voice, u8 *, 0x26) == idA) && (M2C_FIELD(voice, u8 *, 0x27) == idB)) {
                flags = M2C_FIELD(voice, s32 *, 0x0);
                if ((flags & 0x10) && ((flags & 0x40000008) != 8) && (audioVoiceIsActive(index) & 0xFF)) {
                    vol = M2C_FIELD(voice, s8 *, 0x9C) << 0x10;
                    M2C_FIELD(voice, s8 *, 0x9D) = (s8) M2C_FIELD(voice, u16 *, 0x2C);
                    oldBase = M2C_FIELD(voice, u8 *, 0x2B);
                    voiceEntryPtr = voiceOffset + sVoiceTable;
                    oldPriority = M2C_FIELD(voice, u16 *, 0x2C);
                    prevVoice = voiceBase;
                    M2C_FIELD(voice, s16 *, 0x2A) = newValue16;
                    M2C_FIELD(voice, s8 *, 0x9C) = 0;
                    M2C_FIELD(voice, s32 *, 0x68) = 0;
                    M2C_FIELD(voice, u16 *, 0x2C) = (u16) (newValue16 + (M2C_FIELD(voice, u8 *, 0x2D) - oldBase));
                    handle = (oldPriority << 0x10) + vol / 100;
                    M2C_FIELD(voice, s32 *, 0x0) = (s32) (M2C_FIELD(voice, s32 *, 0x0) | 0x80800);
                    M2C_FIELD(voice, s32 *, 0x70) = handle;
                    voiceListRemove(voiceEntryPtr, handle);
                    if (firstHandle == -1) {
                        M2C_FIELD(prevVoice, s32 *, 0x10) = firstHandle;
                        M2C_FIELD(prevVoice, s32 *, 0x14) = firstHandle;
                        firstHandle = allocVoice(voiceEntryPtr);
                    } else {
                        { s32 *q; q = (s32 *)(gVoicePrevTable + ((prevHandle & 0xFF) * 0x1A0)); *q = M2C_FIELD(prevVoice, s32 *, 0x60); }
M2C_FIELD(prevVoice, s32 *, 0x14) = prevHandle;
                    }
  do { do { prevHandle = M2C_FIELD(prevVoice, s32 *, 0x60); } while (0); } while (0);
                }
            }
voiceOffset += 0x1A0;
index += 1;
voice += 0x1A0;
voiceBase += 0x1A0;
} while (index < (u8) audioRingVoiceCount);
}
if (firstHandle != -1) {
updateClipLookup(prevVoice);
setBankedTableByte(M2C_FIELD(prevVoice, u8 *, 0x4A), M2C_FIELD(prevVoice, u8 *, 0x4B), M2C_FIELD(prevVoice, u8 *, 0x51));
}
return firstHandle;
}

