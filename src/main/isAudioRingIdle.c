#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_80032F14 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CDA4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_800A9250(void);
s32 osVirtualToPhysical(s32);
extern volatile s32 D_A4040000;
s32 func_800A92C0(s32 direction, s32 spAddress, s32 dramAddress, s32 length) ;
                                 
                                   
                           
                                                                   
                                                                    
                                                     
                                 
             
 

s32 audioVoiceIsActive(s32);
unsigned int func_80238EFC(void);
extern u8 gAudioSeqEnabled;
extern s8 sVoiceAllocLocked;
extern u8 audioRingVoiceCount;

/* Returns 1 if sequencing is off or no audio ring voice is active; holds the voice-allocation lock while it checks. */ s32 isAudioRingIdle(void) {
    s32 i;
    s32 anyActive = 0;
    s32 ringCount;
    s32 result;
    s64 checkState;
    s64 *checkStatePtr = &checkState;
    if (gAudioSeqEnabled == 0) goto done;
    sVoiceAllocLocked = 1;
    if ((u8)func_80238EFC() == 0) {
        if ((ringCount = audioRingVoiceCount) > 0) {
            i = 0;
            do {
                anyActive |= audioVoiceIsActive(i);
                i++;
            } while (i < audioRingVoiceCount);
        }
    } else {
        anyActive = 1;
    }
clear:
    sVoiceAllocLocked = 0;
done:
    return (u8)anyActive == 0;
}

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) 0
#endif
void cordicSinCos(f64, f64 *, f64 *); extern f64 D_800D6FE0,D_800D6FE8,D_800D6FF0,D_800D6FF8;
f64 func_800AB330(f64 arg0) ;                                                                                                                                                                                                                                                           

void func_80011938(s32, s16);
void func_80081758(s32);
extern s16 D_800E1A80[];
extern s8 D_8010D434[], D_8010D436[], D_80115108[], D_8011510C[];
void func_800820BC(void) ;
              
                           
                
                
        
                  
                                 
                         
                                                                         
                                                    
            
                 
                                           
                    
                    
                    
 

