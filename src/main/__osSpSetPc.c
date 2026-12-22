#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to __osSpSetPc in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FFF30 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rsp_set_pc_if_halted in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800663C0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077D70 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018C50 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800284B0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006348 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A07E0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D330 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044FB0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800113F0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C0F0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7C50 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047A50 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060A70 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0B60 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800422F0 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800125F0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074170 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1C10 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074F40 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B600 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B430 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpSetPc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051560 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80194310 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpSetPc in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80059580 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpSetPc in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3010 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005EF70 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D190 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BB8D0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpSetPc in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpSetPc in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Sets the RSP program counter (SP_PC) to pc, but only while the RSP is halted (SP_STATUS bit 0); returns -1 otherwise. */
/* Sets the RSP program counter (SP_PC) to pc, but only while the RSP is halted (SP_STATUS bit 0); returns -1 otherwise. */ s32 __osSpSetPc(s32 pc) {
    s32 result;

    if (*(vu32 *)0xA4040010 & 1) {
        *(vs32 *)0xA4080000 = pc;
        result = 0;
    } else {
        result = -1;
    }
    return result;
}

