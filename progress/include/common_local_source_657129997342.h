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

/* One slot in the key-sorted table at sortedValues: 12 bytes, stride 12. */
typedef struct SortedKeyEntry {
    void *value;
    u16 key;
    u16 extra;
    u16 refCount;
    u16 pad;
} SortedKeyEntry;

/* One voice in a sound region's active or free list: next/prev links, an allocation sequence number, and the owner id copied from the region. */
typedef struct SoundVoice {
    struct SoundVoice *next;
    struct SoundVoice *prev;
    u32 seq;
    s32 ownerId;
} SoundVoice;

typedef struct Vec2f {
    f32 x;
    f32 y;
} Vec2f;

/* One entry of gAudioVoiceTable: 0x68 bytes. Fields with no known meaning yet are named by offset. */
typedef struct AudioVoiceEntry {
    s8 active;
    u8 pad_01[0x1F];
    u16 param20;
    u8 pad_22[0x26];
    u16 param48;
    s32 field4C;
    s32 field50;
    f32 volume;
    s32 field58;
    s8 field5C;
    u8 pad_5D[4];
    s8 field61;
    u8 pad_62[0x06];
} AudioVoiceEntry;
