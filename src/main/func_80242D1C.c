#include "common.h"

/* identical to func_8002CE6C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096CFC in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 computeVoiceModulation(s32 arg0, s32);
s32 func_80242D1C(s32 arg0) {
    return computeVoiceModulation(arg0, arg0 + 196) & 0xFFFF;
}
