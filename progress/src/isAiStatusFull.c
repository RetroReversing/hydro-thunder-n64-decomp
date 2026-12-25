/* identical to func_80109320 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D6A0 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CE40 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8029DEB0 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B43C0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
inline static int inline_fn(volatile s32 *arg0, int arg1)
{
  return (*arg0) < arg1;
}

/* Reads the AI_STATUS register; a negative value means bit 31 is set, which is the AI DMA buffer-full flag. */ s32 isAiStatusFull(void)
{
  return inline_fn((volatile s32 *) 0xA450000C, 0);
}

