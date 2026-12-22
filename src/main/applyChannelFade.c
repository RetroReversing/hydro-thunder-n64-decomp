#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8003922C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EF6C in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void func_80241A28(u32 *);
extern u8 channelGroupTable;
extern s32 D_802B2E84;
extern s32 D_802B2E88;
extern s32 D_802B2E8C;
extern s32 D_802B2E90;

/* Starts a volume ramp on one channel, a channel group (0xFA-0xFE) or all channels (0xFF): sets the level, the per-tick step over the tick count and the tick count itself. */
void applyChannelFade(u8 targetVolume, u16 fadeTicks, u8 channel) {
    u32 fixedTicks;
    s32 *entryPtr;
    s32 *entryPtr2;
    s32 *entryPtr3;
    s32 channelSel;
    s32 ticksWide;
    s32 channelOffset;
    s32 offset;
    s32 offset2;
    s32 offset3;
    u16 ticks16;
    s32 group;
    u32 selected;
    u32 index;
    u32 index2;
    u32 index3;

    ticks16 = fadeTicks;
    if (!(ticks16 & 0xFFFF)) {
        ticks16 = fadeTicks + 1;
    }
    ticksWide = ticks16 & 0xFFFF;
    fixedTicks = ticksWide;
    func_80241A28(&fixedTicks);
    channelSel = channel & 0xFF;
    switch (channelSel) {
    case 0xFF: {
        s32 value, divisor, previous, current;
        u32 tick;
        index = 0;
        value = (targetVolume & 0xFF) << 0x10;
        tick = fixedTicks;
        divisor = (u16)ticks16;
        entryPtr = &D_802B2E88;
        offset = 0;
        do {
            if ((u8) *(&channelGroupTable + offset) < 2U) {
                *entryPtr = value;
                *((s32 *)((u8 *)&D_802B2E90 + offset)) = tick;
                current = *entryPtr;
                previous = *((s32 *)((u8 *)&D_802B2E84 + offset));
                *((s32 *)((u8 *)&D_802B2E8C + offset)) = (current - previous) / divisor;
            }
            entryPtr += 0xA;
            index += 1;
            offset += 0x28;
        } while (index < 0x20U);
        return;
    }
    case 0xFC: {
        s32 value, divisor, previous, current;
        u32 tick;
        index2 = 0;
        value = (targetVolume & 0xFF) << 0x10;
        tick = fixedTicks;
        divisor = (u16)ticks16;
        entryPtr2 = &D_802B2E88;
        offset2 = 0;
        do {
            if ((u32) (*(&channelGroupTable + offset2) - 2) < 2U) {
                *entryPtr2 = value;
                *((s32 *)((u8 *)&D_802B2E90 + offset2)) = tick;
                current = *entryPtr2;
                previous = *((s32 *)((u8 *)&D_802B2E84 + offset2));
                *((s32 *)((u8 *)&D_802B2E8C + offset2)) = (current - previous) / divisor;
            }
            entryPtr2 += 0xA;
            index2 += 1;
            offset2 += 0x28;
        } while (index2 < 0x20U);
        return;
    }
    case 0xFA:
        group = 2;
        goto block_18;
    case 0xFB:
        group = 3;
        goto block_18;
    case 0xFD:
        group = 0;
        goto block_18;
    case 0xFE:
        group = 1;
block_18: {
        s32 value, divisor, previous, current;
        u32 tick;
        index3 = 0;
        selected = (u8)group;
        value = (targetVolume & 0xFF) << 0x10;
        tick = fixedTicks;
        divisor = (u16)ticks16;
        entryPtr3 = &D_802B2E88;
        offset3 = 0;
        do {
            if (*(&channelGroupTable + offset3) == selected) {
                *entryPtr3 = value;
                *((s32 *)((u8 *)&D_802B2E90 + offset3)) = tick;
                current = *entryPtr3;
                previous = *((s32 *)((u8 *)&D_802B2E84 + offset3));
                *((s32 *)((u8 *)&D_802B2E8C + offset3)) = (current - previous) / divisor;
            }
            entryPtr3 += 0xA;
            index3 += 1;
            offset3 += 0x28;
        } while (index3 < 0x20U);
        return;
    }
    default: {
        s32 previous, current, quotient;
        channelOffset = channelSel * 0x28;
        *((volatile s32 *)((u8 *)&D_802B2E88 + channelOffset)) = (targetVolume & 0xFF) << 0x10;
        current = *((volatile s32 *)((u8 *)&D_802B2E88 + channelOffset));
        previous = *((s32 *)((u8 *)&D_802B2E84 + channelOffset));
        quotient = (current - previous) / ticksWide;
        *((s32 *)((u8 *)&D_802B2E90 + channelOffset)) = fixedTicks;
        *((s32 *)((u8 *)&D_802B2E8C + channelOffset)) = quotient;
        return;
    }
    }
}

