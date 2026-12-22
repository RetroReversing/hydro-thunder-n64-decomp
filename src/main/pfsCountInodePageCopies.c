#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to pfsCountInodePageCopies in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800645C4 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077788 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001D294 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028F68 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013084 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6494 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D1D4 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800555B8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsCountInodePageCopies in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
	int		status;
	void	*queue;
	int		channel;
	u8		id[32];
	u8		label[32];
	int		version;
	int		dir_size;
	int		inode_table;
	int		minode_table;
	int		dir_table;
	int		inode_start_page;
	u8		banks;
	u8		activebank;
} OSPfs;

typedef union {
      struct
    {
          u8 bank;
          u8 page;
    } inode_t;
      u16 ipage;
} __OSInodeUnit;

typedef struct
{
      __OSInodeUnit inode_page[128];
} __OSInode;

typedef struct
{
      __OSInode inode;
      u8 bank;
      u8 map[(8  * 32 ) ];
} __OSInodeCache;

s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank);

/* Looks up fpage (an inode page reference) in the inode cache of the pack. Loads
   the bank's inode table into the cache when needed, counts how many inode entries
   in the cached banks point at fpage, and returns 2 once it has found two copies. */
/* Counts how many inode entries in the cached banks point at inodePage, loading banks into the cache as needed; returns 2 once two copies are found. */ /* Looks up an inode page in the pack's inode cache, loading banks as needed, and returns 2 once it finds two copies. */ s32 pfsCountInodePageCopies(OSPfs* pfs, __OSInodeUnit inodePage, __OSInodeCache* cache) {
    int inodeIndex;
    int mapIndex;
    int copies;
    u8 bank;
    int firstEntry;
    s32 status;

    copies = 0;
    status = 0;
    mapIndex = (inodePage.inode_t.page / (128 / 32)) + (inodePage.inode_t.bank % 8) * 32;

    for (bank = 0; bank < pfs->banks; bank++) {
        firstEntry = bank > 0 ? 1 : pfs->inode_start_page;

        if (bank == inodePage.inode_t.bank || cache->map[mapIndex] & (1 << (bank % 8))) {
            if (bank != cache->bank) {
                status = __osPfsRWInode(pfs, &cache->inode, 0, bank);

                if (status != 0 && status != 3) {
                    return status;
                }

                cache->bank = bank;
            }

            for (inodeIndex = firstEntry; copies < 2 && (inodeIndex < ((s32) (sizeof(cache->inode.inode_page) / sizeof(cache->inode.inode_page[0])))); inodeIndex++) {
                if (cache->inode.inode_page[inodeIndex].ipage == inodePage.ipage) {
                    copies++;
                }
            }

            if (copies >= 2) {
                return 2;
            }
        }
    }
    return copies;
}

