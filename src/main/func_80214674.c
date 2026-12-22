#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
/* Writes base offset by (dx, dy, dz) into out and returns out. */ f32 *func_80214674(f32 *out, f32 *base, f32 dx, f32 dy, f32 dz) { f32 outX = base[0] + dx; f32 outY = base[1] + dy; f32 outZ = base[2] + dz; out[0] = outX; out[1] = outY; out[2] = outZ; return out; }
