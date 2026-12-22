#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
extern f32 gHullScale;

typedef struct {
    s32 flags;
    f32 hull;
} DamageTarget;

typedef struct {
    u8 pad[0x18];
    s32 flags;
} DamageSource;

/* Applies one hit of hull damage to target when source has its hit flag set. Hull drops by gHullScale; at zero the target is marked dead. Returns 1 if damage was applied. */
s32 applyHullDamage(DamageTarget *target, DamageSource *source)
{
  f32 hull;
  f32 newHull;
  s32 hit;

  hull = target->hull;
  hit = 0;
  if (!(hull <= 0.0f))
  {
    do {
      hit = 0;
      if (target->flags & 1) {
        if (!(source->flags & 2)) {
          return 0;
        }
        newHull = hull - gHullScale;
        target->hull = newHull;
        if (newHull <= 0.0f) {
          target->hull = 0.0f;
          target->flags = target->flags & (~1);
        }
        hit = 1;
        return hit;
      }
    } while (0);
  }
  return hit;
}

