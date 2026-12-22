#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_800399D0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093410 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 active; u8 pad[7]; void *arg; s32 id; u8 tail[8]; } Record93410;
extern Record93410 audioRingVoices[];
extern u8 audioRingVoiceCount;
void writeVoiceSlot(void *, s32);
/* Walks audioRingVoices and, for each voice whose active flag is 1, calls writeVoiceSlot with the voice's arg block and id. */ void serviceVoiceRecords(void) {
    s32 i;
    for (i = 0; i < audioRingVoiceCount; i++) {
        if (audioRingVoices[i].active == 1)
            writeVoiceSlot(audioRingVoices[i].arg, audioRingVoices[i].id);
    }
}

void func_80011938(s32, s16);
void func_80081758(s32);
extern s16 D_800E1A80[];
extern s8 D_8010D434[], D_8010D436[], D_80115108[], D_8011510C[];
void func_800820BC(void) ;
              
                           
                
                
        
                  
                                 
                         
                                                                
                                           
            
                 
                                           
                    
                    
                    
 

u64 osGetTime(void);
extern u64 D_80102CC8;
extern u64 D_80109DD8;
extern u64 D_80115320;

void func_800070A4(void) ;
                   
                             
                   
 

typedef struct { u16 id; u8 rest[0x26]; } Record26314;
typedef struct { Record26314 *records; u8 pad; u8 count; } List26314;
Record26314 *func_80026314(List26314 *list, u16 id, u8 occurrence) ;
                
             
                              

             
                     
                    
                        
          
                
                             
            
                             
                
                                                        
                             
                            
     
                
 

