/* context.h for HYDRO THUNDER: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* Per-piece state for a tumbling debris object (state pointer at GameObject+0x10). 0x1C bytes. */
typedef struct TumbleState {
    f32 velocity[3];  /* 0x00: per-frame move vector; velocity[1] (vertical) falls under gravity */
    u16 angle[3];     /* 0x0C: Euler angles passed to setMatrixFromAngles */
    u16 spin[3];      /* 0x12: angle increment per frame */
    s32 landed;       /* 0x18: set to 1 once the piece is at or below the ground */
} TumbleState;

/* Partial view of a 0xB0-byte game object; only the fields used so far are named. */
typedef struct GameObject {
    u8 unk00[0x10];
    TumbleState *state;  /* 0x10 */
    u8 unk14[0x10];
    f32 pos[3];          /* 0x24: x, y, z */
    u8 unk30[0x4C];
    void *model;         /* 0x7C */
} GameObject;
