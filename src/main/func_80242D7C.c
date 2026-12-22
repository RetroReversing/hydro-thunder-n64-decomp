#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002CECC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096D5C in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80096DFC in TWINE (matched), with its names changed by decompdecomp */
extern s32 computeVoiceModulation(s32, s32);
extern f64 func_800AA8B0(f64, f64);
extern void registerWorkerEntry(s32, void *, s32);
extern void (*gDataBankFree)(void);

/* Returns the low 16 bits of the modulation computed for this voice at offset 250. */
s32 func_80242D7C(s32 voice) { return computeVoiceModulation(voice, voice + 250) & 0xffff; }
f32 func_80082A4C(f32 x, f32 y) ;                              
void func_80092A28(s32 x, u16 *p) ;                                              
void stream_call_prev_handler(void) ;                   
