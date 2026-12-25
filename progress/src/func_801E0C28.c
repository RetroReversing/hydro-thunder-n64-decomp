typedef struct { f32 x; f32 y; f32 z; } V3;
typedef struct { f32 a; f32 b; } Pair;
typedef struct { f32 x; f32 y; } P2;
typedef struct { s32 unk0; f32 headingX; f32 headingZ; s32 unkC; f32 blend; s32 mode; f32 wobble; f32 damp; u8 unk20[0x10]; f32 boost; } Motion;
typedef struct { u8 unk0[0x1B0]; f32 unk1B0; f32 unk1B4; s32 unk1B8; f32 unk1BC; f32 unk1C0; s32 unk1C4; f32 unk1C8; u8 unk1CC[8]; f32 unk1D4; f32 unk1D8; f32 unk1DC; f32 unk1E0; } Params;
typedef struct { u8 unk0[0xE0]; V3 *position; } Body;
typedef struct { u8 unk0[0x48]; f32 unk48; u8 unk4C[0x20]; s32 unk6C; s32 unk70; u8 unk74[0x28]; Body *body; s32 unkA0; Params *params; u8 unkA8[0x18]; Motion motion; } Vehicle;

void updateEffectTrackCell(void);
f32 safeSqrt(f32);
void *copyVec3(V3 *, V3 *);
V3 *vec3Sub(V3 *, V3 *, V3 *);
void *lerpVec3At(V3 *, V3 *, V3 *, f32);
void *vec3Add(V3 *, V3 *);
V3 *vec3ScaleAxes(V3 *, f32, f32, f32);
void *normalizeVec3OrAxisX(V3 *);
f32 sampleSurfaceHeight(void *, f32, f32);
void func_801E01FC(f32 *, f32 *);
void computeTrailVector(V3 *);
s32 func_8020404C(s32, s32, s32);
s32 atan2Angle16(f32, f32);
extern s32 D_80257EB0;
extern f32 D_80257EB4;
extern Pair D_80257ED0[];
extern Vehicle *sLocalVehicle;
extern s32 D_8027AFE4;
extern s32 D_8027AFE8;
extern V3 D_8027B090;
extern s32 D_8027B09C;
extern s32 D_8027B0A0;
extern s32 D_8027B0A4;
extern s32 D_8027B0A8;
extern s32 D_8027B0AC;
extern P2 D_8027B0B0;
extern f32 D_8027B0B8;
extern V3 gCameraParams;
extern s32 D_8027B0C8;
extern s32 D_8027B0CC;
extern s32 D_8027B0D0;
extern f32 D_8027B0D4;
extern u32 gSineIndex;
extern void *sEffectTrackCell;
extern f32 gSineTable[];

#define SINE(a) gSineTable[((a) >> 4) & 0xFFF]

void func_801E0C28(s32 arg0) {
  V3 pos;
  V3 delta;
  V3 prev;
  V3 cam;
  V3 dir;
  V3 trail;
  V3 heading;
  V3 target;
  P2 shake;
  Vehicle *vehicle;
  const Params *params;
  Motion *motion;
  V3 *anchor;
  f32 blend;
  f32 keep;
  f32 scale;
  f32 rest;
  f32 damp;
  f32 s1;
  f32 ax;
  f32 az;
  f32 s2;
  f32 s3;
  f32 height;
  f32 dx;
  f32 dz;
  f32 hx;
  f32 hz;
  s32 yaw;
  s32 angle;
  s32 pitch;
  s32 roll;
  u32 t;
  s32 i;
  copyVec3(&cam, &gCameraParams);
  vehicle = sLocalVehicle;
  params = vehicle->params;
  blend = (params->unk1C8 - D_8027B0B0.y) / (params->unk1C8 - params->unk1D4);
  anchor = vehicle->body->position;
  motion = &vehicle->motion;
  scale = 1.0f;
  if (blend > scale)
  {
    blend = scale;
  }
  pos.x = anchor->x;
  pos.y = anchor->y;
  pos.z = anchor->z;
  hx = vehicle->motion.headingX;
  hz = vehicle->motion.headingZ;
  D_8027B0A0 = 0;
  D_8027B0A4 = 0;
  D_8027B09C = atan2Angle16(hx, hz);
  rest = scale - blend;
  if (D_8027AFE4 != 0)
  {
    D_8027B0A0 += D_8027B0A8;
    D_8027B0A4 += D_8027B0AC;
  }
  pos.x += D_8027B0B0.y * vehicle->motion.headingX;
  pos.y += D_8027B0B0.x;
  pos.z += D_8027B0B0.y * vehicle->motion.headingZ;
  D_8027B0A0 += (s32) D_8027B0B8;
  if (rest != 0.0f)
  {
    ax = params->unk1BC * sLocalVehicle->unk70;
    az = params->unk1C0 * sLocalVehicle->unk6C;
    ax *= rest;
    az *= rest;
    D_8027B0A0 += (s32) ax;
    D_8027B0A4 += (s32) az;
  }
  keep = (scale - params->unk1B0) * vehicle->motion.damp;
  if (vehicle->motion.boost == 0.0f)
  {
    damp = params->unk1B4;
  }
  else
  {
    damp = vehicle->motion.boost * 0.8f + (scale - vehicle->motion.boost) * params->unk1B4;
  }
  scale -= damp;
  if (arg0 == 0)
  {
    vec3Sub(&delta, &pos, &D_8027B090);
    vec3ScaleAxes(&delta, keep, scale, keep);
    vec3Add(&delta, &D_8027B090);
    lerpVec3At(&D_8027B090, &delta, &pos, rest);
  }
  else
  {
    D_8027B090 = pos;
  }
  yaw = D_8027B09C;
  pitch = D_8027B0A0;
  D_8027B0D4 = D_8027B090.y - pos.y;
  prev = D_8027B090;
  roll = D_8027B0A4;
  if (motion->wobble != 0.0f)
  {
    i = motion->mode;
    t = gSineIndex * 0x21F;
    s1 = gSineTable[(t >> 3) & 0xFFF];
    s2 = gSineTable[(t >> 2) & 0xFFF];
    s3 = gSineTable[(t >> 1) & 0xFFF];
    yaw += (s32) (motion->wobble * D_80257ED0[i].a * (s1 + s2 + s3));
    pitch += (s32) (motion->wobble * D_80257ED0[i].b * (s1 * s2 * s3));
  }
  if (params->unk1E0 != 0.0f)
  {
    yaw += (s32) (params->unk1E0 * sLocalVehicle->unk48 * 10000.0f);
  }
  if (motion->boost != 0.0f && D_8027B0D4 > 0.0f)
  {
    pitch += (s32) (D_8027B0D4 * 130.0f * safeSqrt(motion->boost));
  }
  if (motion->blend == 0.0f)
  {
    gCameraParams = prev;
    D_8027B0C8 = yaw;
    D_8027B0CC = pitch;
    D_8027B0D0 = roll;
  }
  else
  {
    dir.x = SINE(yaw);
    dir.y = 0.0f;
    dir.z = SINE(yaw + 0x4000);
    computeTrailVector(&trail);
    lerpVec3At(&heading, &dir, &trail, motion->blend);
    normalizeVec3OrAxisX(&heading);
    angle = atan2Angle16(heading.x, heading.z);
    D_8027B0CC = motion->blend * 3000.0f + (1.0f - motion->blend) * pitch;
    D_8027B0D0 = motion->blend * 0.0f + (1.0f - motion->blend) * roll;
    dx = trail.x * params->unk1DC;
    dz = trail.z * params->unk1DC;
    target.x = anchor->x + dx;
    target.y = anchor->y + params->unk1D8;
    target.z = anchor->z + dz;
    D_8027B0C8 = angle;
    lerpVec3At(&gCameraParams, &prev, &target, motion->blend);
  }
  func_801E01FC(&shake.x, &shake.y);
  D_8027B0C8 += (s32) (shake.x * 50.0f);
  D_8027B0CC += (s32) (shake.y * 50.0f);
  updateEffectTrackCell();
  if (D_8027AFE8 != 0 && sEffectTrackCell != NULL)
  {
    height = sampleSurfaceHeight(sEffectTrackCell, gCameraParams.x, gCameraParams.z);
    D_80257EB4 = gCameraParams.y - height;
    if (D_80257EB4 < 3.0f)
    {
      gCameraParams.y = height + 3.0f;
    }
  }
  D_80257EB0 = func_8020404C(D_8027B0C8, D_8027B0CC, D_8027B0D0);
}

