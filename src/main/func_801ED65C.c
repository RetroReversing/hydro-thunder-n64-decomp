#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct MotionState
{
  char _pad0[0x7C];
  f32 pos[3];
} MotionState;
/* Adds a per-axis velocity vector to the motion state's position (x, y, z). */ void func_801ED65C(MotionState *motion, f32 *vel)
{
  f32 posZ;
  f32 posY;
  f32 posX;
  f32 velAxis;
  f32 __repair_v_1;
  posX = motion->pos[0];
 do { velAxis = vel[0]; posY = motion->pos[1]; posX = posX + velAxis; __repair_v_1 = vel[1]; posZ = motion->pos[2]; posY = posY + __repair_v_1; velAxis = vel[2]; posZ = posZ + velAxis; motion->pos[0] = posX; motion->pos[1] = posY; motion->pos[2] = posZ; } while (0);
}

