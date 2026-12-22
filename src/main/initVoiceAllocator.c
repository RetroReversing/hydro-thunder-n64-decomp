#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to initVoiceAllocator in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s8 sFreeVoiceHead; extern char D_802AAF62[]; extern u8 sVoiceBucketHeads[]; extern u16 sFirstVoiceGroup; extern s8 D_802BADB4; extern s8 D_802C1870; extern s8 sVoiceUsedTail; typedef struct { u8 prev; u8 next; u16 active; } Links;
extern Links sVoiceLinks[]; extern u8 audioRingVoiceCount;
/* Resets the voice allocator: links all voices into a doubly linked list and clears the owner/lookup tables. */
/* Resets the voice allocator: links all voices into a doubly linked list, clears the owner and lookup tables, and marks every bucket and group empty. */ void initVoiceAllocator(void) {
 u8 frame[1]; s32 temp_v1; u32 offset,idx,count,voice;
 for (voice = 0; voice < audioRingVoiceCount; voice++) {
   sVoiceLinks[voice].prev = voice - 1;
   sVoiceLinks[voice].active = 1;
   sVoiceLinks[voice].next = voice + 1;
 }
 {
   u32 last = audioRingVoiceCount;
   sVoiceLinks[0].prev=0xFF;
   last -= 1;
   sVoiceLinks[last].next=0xFF;
 }
 do{do{ count=audioRingVoiceCount;
 sFreeVoiceHead=0;
 sVoiceUsedTail=count-1;
 count &= 0xFF;}while(0);}while(0); if(count!=0){
      offset=0;do{*(u16 *)(D_802AAF62+offset)=0;offset+=4;}while((s32)offset<(u32)(count*4));}
 idx=0; do {*(sVoiceBucketHeads+idx)=0xFF;idx+=1;}while(idx<0x100U);
 sFirstVoiceGroup=0xFFFF;D_802BADB4=0;D_802C1870=0;
}
